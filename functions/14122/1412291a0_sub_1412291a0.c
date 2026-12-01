/* sub_1412291a0 @ 0x1412291a0
 * 162 bytes, 8 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412291a9 __chkstk
 *   0x1412291dd sub_1411f7bf0
 *   0x1412291ee EVP_MD_CTX_copy_ex
 *   0x141229205 sub_1411f7dd0
 *   0x141229218 sub_1411f7bf0
 *   0x141229232 __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1412291a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141228f20_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1412291a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1411f7bf0_0 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_1411f7f50_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412291a0_0) == 32, "");

struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f7f50_1; /* likely: accessed elsewhere (types.h) */

// 0x1412291a0 sub_1412291a0 (162 bytes)
// likely: the result (heuristic)
int32_t sub_1412291a0(struct s_1412291a0_0 *a1, uint64_t a2, void *a3)
{
    uint32_t local_78;
    uint8_t local_68[64];

    __chkstk();
    if (a1->f0x0_64 == 0) {
        return 0;
    }
    if ((uint32_t)sub_1411f7bf0(a1->f0x8_64, local_68, &local_78) == 0) {
        return 0;
    }
    if ((uint32_t)EVP_MD_CTX_copy_ex(a1->f0x8_64, a1->f0x18_64) != 0) {
        if ((uint32_t)sub_1411f7dd0(a1->f0x8_64, local_68, local_78) != 0) {
            if ((uint32_t)sub_1411f7bf0(a1->f0x8_64, a2, a3) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
