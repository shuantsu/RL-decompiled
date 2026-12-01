/* sub_140baf900 @ 0x140baf900
 * 290 bytes, 8 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140baf935 class_141d66210::class_141d66210
 *   0x140baf969 class_141b5ee58::vf1
 *   0x140baf989 (indirect)
 *   0x140baf9a0 (indirect)
 *   0x140baf9b7 (indirect)
 *   0x140baf9d5 (indirect)
 *   0x140baf9ed (indirect)
 *   0x140bafa0b sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d66400 g_141d66400 stored
 * interface:
 *   signature: void sub_140baf900(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140baf900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64; /* struct s_140baf900_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140baf900_0) == 4304, "");

struct s_140baf900_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140baf900_32) == 105, "");

// 0x140baf900 sub_140baf900 (290 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_140baf900(struct s_140baf900_0 *a1, uint64_t a2)
{
    struct s_140baf900_32 *v1, *v4;
    void *v2;
    uint64_t v3, v5;
    uint64_t local_e8;
    uint32_t local_98;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_18;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140baf900_32 *)a1->f0x10c8_64;
    if (v1 == NULL || (v1->f0x68_8 & 2) != 0) {
        return;
    }
    class_141d66210__ctor((struct class_141d66210 *)&local_e8, v1, 0);
    local_e8 = (uint64_t)&g_141d66400;
    local_18 = local_18 | 8;
    shadow_0 = 15;
    class_141b5ee58__vf1((struct class_141b5ee58 *)&local_e8, &shadow_0, 1);
    v2 = (void *)local_e8;
    if (local_98 == 0) {
        v3 = 4;
    } else {
        VTCALL(v2, 1)(&local_e8, a2 + 3, 1) /* likely */;
        VCALL(&local_e8, 1)(&local_e8, a2 + 2, 1) /* likely */;
        VCALL(&local_e8, 1)(&local_e8, a2 + 1, 1) /* likely */;
        v2 = (void *)local_e8;
        v3 = 1;
    }
    ((fn_t)*(uint64_u *)(v2 + 8))(&local_e8, a2, v3) /* likely */;
    v4 = (struct s_140baf900_32 *)a1->f0x10c8_64;
    VCALL(v4, 85)(v4, &local_e8, 1) /* likely */;
    local_50 = 0;
    v5 = local_58;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return;
}
