/* sub_140d68f50 @ 0x140d68f50
 * 212 bytes, 12 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d68fa2 sub_140324c10
 *   0x140d68fc0 memcpy (import)
 *   0x140d68fe0 (indirect)
 *   0x140d68ff3 sub_140324820
 *   0x140d69005 sub_140324820
 *   0x140d6901d void std::_Xbad_function_call(void) (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250f070 g_14250f070 read 1
 * interface:
 *   signature: void sub_140d68f50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d68f50_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d68f50_1) == 16, "");

struct s_140d68f50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d68f50_0) == 72, "");

// 0x140d68f50 sub_140d68f50 (212 bytes)
// likely: that there is no result (heuristic)
void sub_140d68f50(struct s_140d68f50_0 *a1, struct s_140d68f50_1 *a2)
{
    int32_t v1, v2;
    uint64_t v3, v5, v6;
    void *v4;
    uint64_t local_18;
    uint8_t local_10[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = (uint64_t)a2;
    if (*(uint8_t *)&g_14250f070 == 0) {
        shadow_2 = (uint64_t)&local_18;
        v1 = a2->f0x8_32;
        local_18 = 0;
        *(uint32_u *)local_10 = v1;
        *(uint32_u *)&local_10[4] = v1;
        if (v1 < 1) {
            v2 = v1;
            v3 = 0;
        } else {
            v3 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
            local_18 = v3;
            v2 = *(uint32_u *)local_10;
        }
        if (v2 != 0) {
            memcpy(v3, a2->f0x0_64, (int64_t)v2 << 1) /* likely */;
        }
        shadow_2 = (uint64_t)&local_18;
        v4 = (void *)a1->f0x40_64;
        if (v4 == NULL) {
            std__Xbad_function_call(v4) /* likely */;
            __trap("bp");
        }
        VCALL(v4, 2)(v4, &local_18) /* likely */;
        *(uint64_u *)local_10 = 0;
        v5 = local_18;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
        }
    }
    a2->f0x8_64 = 0;
    v6 = a2->f0x0_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        a2->f0x0_64 = 0;
    }
    return;
}
