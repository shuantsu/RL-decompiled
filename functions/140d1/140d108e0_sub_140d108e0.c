/* sub_140d108e0 @ 0x140d108e0
 * 242 bytes, 9 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d10927 (indirect)
 *   0x140d10952 (indirect)
 *   0x140d109bd (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x14250dd60 g_14250dd60 read 8
 * interface:
 *   signature: void sub_140d108e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d108e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d108e0_1) == 48, "");

struct s_140d108e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64; /* pointer */
    uint32_t f0x228_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d108e0_0) == 556, "");

// 0x140d108e0 sub_140d108e0 (242 bytes)
// likely: that there is no result (heuristic)
void sub_140d108e0(struct s_140d108e0_0 *a1, struct s_140d108e0_1 *a2, void *a3)
{
    void *v1, *v4, *v5, *v7, *v9, *v11;
    uint64_t v2, v6, v10, v12;
    uint8_t v3;
    int32_t v8;
    int64_t v13;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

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
    v7 = *(ptr_u *)&g_14250dd60;
    if (v7 == NULL) {
        *(uint32_u *)a3 = 0;
        return;
    }
    v8 = a1->f0x228_32;
    if (v8 < 1) {
        *(uint32_u *)a3 = 0;
        return;
    }
    v9 = (void *)a1->f0x220_64;
    v10 = shadow_1;
    v11 = v9 + 8;
    v12 = 0;
    v13 = 0;
    while (*(uint64_u *)v11 != v10) {
        v13 = v13 + 1;
        if (v13 >= v8) {
            *(uint32_u *)a3 = 0;
            return;
        }
        v11 = v11 + 16;
        v12 = (uint32_t)v12 + 1;
    }
    *(uint32_u *)a3 = (uint32_t)VCALL(v7, 8)(v7, *(uint32_u *)(v9 + ((int64_t)(int32_t)v12 << 4)), v12, (int64_t)v8) /* likely */;
    return;
}
