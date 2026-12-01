/* sub_141228f20 @ 0x141228f20
 * 154 bytes, 6 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141228f2b __chkstk
 *   0x141228f39 sub_1412295b0
 *   0x141228f4a EVP_MD_CTX_copy_ex
 *   0x141228f5b EVP_MD_CTX_copy_ex
 *   0x141228f6c EVP_MD_CTX_copy_ex
 *   0x141228f8f sub_1411f86c0
 *   0x141228f98 sub_1411f86c0
 *   0x141228fa1 sub_1411f86c0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141228f20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141228f20_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141228f20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1411f7f50_1 * */
    uint64_t f0x10_64; /* struct s_1411f7f50_1 * */
    uint64_t f0x18_64; /* struct s_1411f7f50_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141228f20_1) == 32, "");

struct s_141228f20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1411f7f50_0 * */
    uint64_t f0x10_64; /* struct s_1411f7f50_0 * */
    uint64_t f0x18_64; /* struct s_1411f7f50_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141228f20_0) == 32, "");

struct s_1411f7f50_1; /* likely: accessed elsewhere (types.h) */

struct s_1411f7f50_0; /* likely: accessed elsewhere (types.h) */

// 0x141228f20 sub_141228f20 (154 bytes)
// likely: the result (heuristic)
int32_t sub_141228f20(struct s_141228f20_0 *a1, struct s_141228f20_1 *a2)
{
    __chkstk();
    if ((uint32_t)sub_1412295b0(a1) != 0) {
        if ((uint32_t)EVP_MD_CTX_copy_ex(a1->f0x10_64, a2->f0x10_64) != 0) {
            if ((uint32_t)EVP_MD_CTX_copy_ex(a1->f0x18_64, a2->f0x18_64) != 0) {
                if ((uint32_t)EVP_MD_CTX_copy_ex(a1->f0x8_64, a2->f0x8_64) != 0) {
                    a1->f0x0_64 = a2->f0x0_64;
                    return 1;
                }
            }
        }
    }
    sub_1411f86c0(a1->f0x10_64);
    sub_1411f86c0(a1->f0x18_64);
    sub_1411f86c0(a1->f0x8_64);
    a1->f0x0_64 = 0;
    return 0;
}
