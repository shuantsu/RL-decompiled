/* sub_140deaf20 @ 0x140deaf20
 * 347 bytes, 12 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140deaf5f (indirect)
 *   0x140deaf8a (indirect)
 *   0x140deafb9 sub_140324c10
 *   0x140deafdc memcpy (import)
 *   0x140deafec sub_1403c4d50
 *   0x140deb00e sub_140e4e320
 *   0x140deb023 sub_140324820
 *   0x140deb03b sub_140e70800
 *   0x140deb04f (indirect)
 *   0x140deb065 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e50700 u"SEND:"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140deaf20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140deaf20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140deaf20_1) == 48, "");

struct s_140deaf20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[100];
    uint64_t f0xa0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140deaf20_0) == 168, "");

struct s_140e4e320_2; /* likely: accessed elsewhere (types.h) */

// 0x140deaf20 sub_140deaf20 (347 bytes)
// likely: that there is no result (heuristic)
void sub_140deaf20(struct s_140deaf20_0 *a1, struct s_140deaf20_1 *a2)
{
    void *v1, *v3, *v4, *v10;
    uint64_t v2, v7, v9, v11;
    struct s_140e4e320_2 *v5;
    uint32_t v6;
    int32_t v8;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = (struct s_140e4e320_2 *)shadow_0;
    if (a1->f0x38_32 != -1) {
        sub_1403c4d50((void *)a1 + 72, &local_28);
        v6 = *(uint32_u *)local_20;
    } else {
        local_28 = 0;
        *(uint32_u *)local_20 = 16;
        *(uint32_u *)&local_20[4] = 16;
        v7 = sub_140324c10(0, 32, 8) /* likely */;
        local_28 = v7;
        v8 = *(uint32_u *)local_20;
        if (v8 == 0) {
            v6 = v8;
        } else {
            memcpy(v7, u"<uninitialized>", (int64_t)v8 << 1) /* likely */;
            v6 = *(uint32_u *)local_20;
        }
    }
    sub_140e4e320(v6 != 0 ? local_28 : (uint64_t)&g_141a682c0, u"SEND:", v5);
    *(uint64_u *)local_20 = 0;
    v9 = local_28;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    local_18 = 0;
    local_10 = 0;
    sub_140e70800(v5, &local_18);
    v10 = (void *)a1->f0xa0_64;
    VCALL(v10, 91)(v10, &local_18) /* likely */;
    local_10 = 0;
    v11 = local_18;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    return;
}
