/* sub_14068eaa0 @ 0x14068eaa0
 * 277 bytes, 18 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14068ead5 (indirect)
 *   0x14068eae5 sub_14094d1d0
 *   0x14068eb4c sub_1406a4250
 *   0x14068eb8e sub_1406a4250
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14068eaa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14068eaa0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068eaa0_1) == 48, "");

struct s_14068eaa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1416];
    uint64_t f0x588_64;
    uint64_t f0x590_64; /* pointer */
    uint32_t f0x598_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068eaa0_0) == 1436, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14068eaa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[992];
    uint64_t f0x3e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068eaa0_32) == 1000, "");

// 0x14068eaa0 sub_14068eaa0 (277 bytes)
// likely: that there is no result (heuristic)
void sub_14068eaa0(struct s_14068eaa0_0 *a1, struct s_14068eaa0_1 *a2, void *a3)
{
    void *v1, *v2, *v8, *v11;
    uint64_t v3, v5;
    struct s_14094d1d0_0 *v4;
    uint32_t v6, v9;
    bool v7, v10;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = *(ptr_u *)&g_1424ffc98;
    if (v4 != NULL) {
        v5 = *(uint64_u *)(sub_14094d1d0(v4, 0) + 992);
        if (v5 != 0) {
            *(uint64_u *)a3 = v5;
            return;
        }
    }
    v5 = a1->f0x588_64;
    if (v5 != 0) {
        *(uint64_u *)a3 = v5;
        return;
    }
    v6 = a1->f0x598_32;
    v7 = v6 == 0;
    if ((v7 ? 0 : v6 - 1) == 0) {
        v5 = 0;
    } else {
        if (v7) {
            v8 = (void *)&g_141a682c0;
        } else {
            v8 = (void *)a1->f0x590_64;
        }
        v5 = sub_1406a4250(0, v8, 0, 0, 0);
        a1->f0x588_64 = v5;
    }
    if (v5 != 0) {
        *(uint64_u *)a3 = v5;
        return;
    }
    v9 = a1->f0x598_32;
    v10 = v9 == 0;
    if ((v10 ? 0 : v9 - 1) == 0) {
        v5 = 0;
    } else {
        if (v10) {
            v11 = (void *)&g_141a682c0;
        } else {
            v11 = (void *)a1->f0x590_64;
        }
        v5 = sub_1406a4250(0, v11, 0, 0, 0);
        a1->f0x588_64 = v5;
    }
    *(uint64_u *)a3 = v5;
    return;
}
