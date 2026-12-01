/* sub_140dff370 @ 0x140dff370
 * 199 bytes, 9 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dff3b6 (indirect)
 *   0x140dff3e1 (indirect)
 *   0x140dff40c sub_1405ce660
 *   0x140dff419 sub_1405e1a50
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140dff370(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dff370_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dff370_1) == 48, "");

struct s_140dff370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dff370_0) == 316, "");

struct s_1405ce660_0; /* likely: accessed elsewhere (types.h) */

// 0x140dff370 sub_140dff370 (199 bytes)
// likely: that there is no result (heuristic)
void sub_140dff370(struct s_140dff370_0 *a1, struct s_140dff370_1 *a2, void *a3)
{
    void *v1, *v4, *v5;
    uint64_t v2, v6;
    uint8_t v3;
    int32_t v7;
    struct s_1405ce660_0 *v8;
    struct s_1405ce660_0 *v9;
    uint128_t v10;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v3 << 3)))(v2, a2, &shadow_1) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = shadow_1;
    if (v7 >= 0 && v7 < (int32_t)a1->f0x138_32) {
        v8 = *(ptr_u *)(((int64_t)v7 << 5) + a1->f0x130_64 + 8);
        if (v8 != NULL) {
            v9 = (struct s_1405ce660_0 *)sub_1405ce660(v8);
            if (v9 != NULL) {
                v10 = sub_1405e1a50(v9);
                *(uint32_u *)a3 = v10;
                return;
            }
        }
    }
    v10 = 0;
    *(uint32_u *)a3 = v10;
    return;
}
