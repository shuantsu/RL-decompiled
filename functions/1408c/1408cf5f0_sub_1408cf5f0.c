/* sub_1408cf5f0 @ 0x1408cf5f0
 * 407 bytes, 18 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408cf634 (indirect)
 *   0x1408cf658 (indirect)
 *   0x1408cf683 (indirect)
 *   0x1408cf69a sub_1403c4d50
 *   0x1408cf6da sub_140324c10
 *   0x1408cf6fb memcpy (import)
 *   0x1408cf70a sub_1403c4d50
 *   0x1408cf734 sub_140396550
 *   0x1408cf747 sub_140324820
 *   0x1408cf75d sub_140324820
 *   0x1408cf76c sub_1408d5c20
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cdec20 u"Attempting to attach NULL component to %s, socket %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1408cf5f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408cf5f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cf5f0_1) == 48, "");

struct s_1408cf5f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cf5f0_0) == 60, "");

struct s_1408d5c20_1; /* likely: accessed elsewhere (types.h) */

struct s_1408cf5f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cf5f0_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1408cf5f0 sub_1408cf5f0 (407 bytes)
// likely: that there is no result (heuristic)
void sub_1408cf5f0(struct s_1408cf5f0_0 *a1, struct s_1408cf5f0_1 *a2)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v9, v11, v13, v14;
    struct s_1408d5c20_1 *v7;
    struct s_1408cf5f0_32 *v8;
    uint32_t v10;
    int32_t v12;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    shadow_1 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v7 = (struct s_1408d5c20_1 *)shadow_3;
    if (v7 != NULL) {
        sub_1408d5c20(a1, v7, shadow_1);
    } else {
        v8 = (struct s_1408cf5f0_32 *)sub_1403c4d50(&shadow_1, &local_28);
        if (v8->f0x8_32 == 0) {
            v9 = (uint64_t)&g_141a682c0;
        } else {
            v9 = v8->f0x0_64;
        }
        if (a1->f0x38_32 != -1) {
            sub_1403c4d50((void *)a1 + 72, &local_38);
            v10 = *(uint32_u *)local_30;
        } else {
            local_38 = 0;
            *(uint32_u *)local_30 = 16;
            *(uint32_u *)&local_30[4] = 16;
            v11 = sub_140324c10(0, 32, 8) /* likely */;
            local_38 = v11;
            v12 = *(uint32_u *)local_30;
            if (v12 == 0) {
                v10 = v12;
            } else {
                memcpy(v11, u"<uninitialized>", (int64_t)v12 << 1) /* likely */;
                v10 = *(uint32_u *)local_30;
            }
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Attempting to attach NULL component to %s, socket %s", v10 != 0 ? local_38 : (uint64_t)&g_141a682c0, v9) /* likely */;
        *(uint64_u *)local_30 = 0;
        v13 = local_38;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
            local_38 = 0;
        }
        local_20 = 0;
        v14 = local_28;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
        }
    }
    return;
}
