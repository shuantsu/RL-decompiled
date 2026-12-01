/* sub_1406b9010 @ 0x1406b9010
 * 226 bytes, 16 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406b9027 sub_14094d1d0
 *   0x1406b908e sub_1406a4250
 *   0x1406b90d0 sub_1406a4250
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_1406b9010(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406b9010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1416];
    uint64_t f0x588_64;
    uint64_t f0x590_64; /* pointer */
    uint32_t f0x598_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b9010_0) == 1436, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1406b9010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[992];
    uint64_t f0x3e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b9010_32) == 1000, "");

// 0x1406b9010 sub_1406b9010 (226 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1406b9010(struct s_1406b9010_0 *a1)
{
    struct s_14094d1d0_0 *v1;
    void *v2, *v5, *v8;
    uint32_t v3, v6;
    bool v4, v7;

    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 != NULL) {
        v2 = *(ptr_u *)(sub_14094d1d0(v1, 0) + 992);
        if (v2 != NULL) {
            return v2;
        }
    }
    v2 = (void *)a1->f0x588_64;
    if (v2 != NULL) {
        return v2;
    }
    v3 = a1->f0x598_32;
    v4 = v3 == 0;
    if ((v4 ? 0 : v3 - 1) == 0) {
        v2 = NULL;
    } else {
        if (v4) {
            v5 = (void *)&g_141a682c0;
        } else {
            v5 = (void *)a1->f0x590_64;
        }
        v2 = (void *)sub_1406a4250(0, v5, 0, 0, 0);
        a1->f0x588_64 = (uint64_t)v2;
    }
    if (v2 != NULL) {
        return v2;
    }
    v6 = a1->f0x598_32;
    v7 = v6 == 0;
    if ((v7 ? 0 : v6 - 1) == 0) {
        v2 = NULL;
    } else {
        if (v7) {
            v8 = (void *)&g_141a682c0;
        } else {
            v8 = (void *)a1->f0x590_64;
        }
        v2 = (void *)sub_1406a4250(0, v8, 0, 0, 0);
        a1->f0x588_64 = (uint64_t)v2;
    }
    return v2;
}
