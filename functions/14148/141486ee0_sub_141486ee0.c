/* sub_141486ee0 @ 0x141486ee0
 * 276 bytes, 20 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141486f3d sub_141487ee0
 *   0x141486f4e sub_141487ee0
 *   0x141486f7d sub_1413a7d30
 *   0x141486f8b sub_1413a7b60
 *   0x141486f9a sub_141488780
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141486ee0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141486ee0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_141486ee0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141486ee0_0) == 88, "");

struct s_141486ee0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141486ee0_32 * */
    uint64_t f0x8_64; /* struct s_141486ee0_32 * */
    uint64_t f0x10_64; /* struct s_141486ee0_33 * */
    uint8_t _pad_0x18[48];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[20];
    uint64_t f0x60_64; /* struct s_141486ee0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141486ee0_32) == 104, "");

struct s_141486ee0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_141487ee0_0 * */
    uint64_t f0x28_64; /* struct s_141487ee0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141486ee0_33) == 48, "");

struct s_141487ee0_0; /* likely: accessed elsewhere (types.h) */

struct s_141486ee0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413a7d30_0 * */
    uint8_t _pad_0x8[2];
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141486ee0_34) == 11, "");

struct s_1413a7d30_0; /* likely: accessed elsewhere (types.h) */

// 0x141486ee0 sub_141486ee0 (276 bytes)
// likely: that there is no result (heuristic)
void sub_141486ee0(struct s_141486ee0_0 *a1, uint64_t a2)
{
    struct s_141486ee0_32 *v1, *v2, *v4;
    struct s_141486ee0_33 *v3, *v5;
    struct s_141486ee0_34 *v6, *v8;
    struct s_1413a7d30_0 *v7;

    v1 = (struct s_141486ee0_32 *)a1->f0x50_64;
    v2 = (void *)a1 + 72;
    if (v1 == v2) {
        return;
    }
    do {
        v3 = (struct s_141486ee0_33 *)v1->f0x10_64;
        v4 = (struct s_141486ee0_32 *)v1->f0x8_64;
        if (v3 == NULL) goto continue_b17;
        if (v3->f0x0_64 != a2) {
            v5 = (struct s_141486ee0_33 *)sub_141487ee0(v3->f0x20_64, a2);
            if (v5 == NULL) {
                v5 = (struct s_141486ee0_33 *)sub_141487ee0(v3->f0x28_64, a2);
            }
            v3 = v5;
        }
        if (v3 == NULL) goto continue_b17;
        if (v1->f0x48_32 == 0) {
            v6 = (struct s_141486ee0_34 *)v1->f0x60_64;
            if (v6 != NULL && v6->f0xa_8 != 0) {
                v7 = (struct s_1413a7d30_0 *)v6->f0x0_64;
                if (v7 != NULL) {
                    sub_1413a7d30(v7, 1) /* likely */;
                }
            }
            v8 = (struct s_141486ee0_34 *)v1->f0x60_64;
            if (v8 != NULL) {
                sub_1413a7b60(v8);
            }
            v1->f0x60_64 = 0;
        }
        sub_141488780(a1, v1);
        *(uint64_u *)(v1->f0x0_64 + 8) = v1->f0x8_64;
        *(uint64_u *)v1->f0x8_64 = v1->f0x0_64;
        v1->f0x8_64 = a1->f0x50_64;
        v1->f0x0_64 = (uint64_t)v2;
        *(ptr_u *)a1->f0x50_64 = v1;
        a1->f0x50_64 = (uint64_t)v1;
    continue_b17:
        v1 = v4;
    } while (v1 != v2);
    return;
}
