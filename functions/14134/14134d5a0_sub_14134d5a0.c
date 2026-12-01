/* sub_14134d5a0 @ 0x14134d5a0
 * 144 bytes, 8 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134d5ab __chkstk
 *   0x14134d5c8 sub_1411f53d0
 *   0x14134d5dd EVP_CIPHER_CTX_copy
 *   0x14134d5ea sub_141216f80
 *   0x14134d5f3 EVP_MAC_CTX_dup
 *   0x14134d60e sub_14120a150
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14134d5a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14134d5a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1411f48d0_1 * */
    uint64_t f0x28_64; /* struct s_14120a150_0 * */
    uint64_t f0x30_64; /* struct s_141216e60_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134d5a0_1) == 56, "");

struct s_14134d5a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1411f48d0_0 * */
    uint64_t f0x28_64; /* struct s_14120a150_0 * */
    uint64_t f0x30_64; /* struct s_141216e60_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134d5a0_0) == 56, "");

struct s_1411f48d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f48d0_1; /* likely: accessed elsewhere (types.h) */

struct s_141216e60_16; /* likely: accessed elsewhere (types.h) */

struct s_141216e60_0; /* likely: accessed elsewhere (types.h) */

struct s_14120a150_0; /* likely: accessed elsewhere (types.h) */

// 0x14134d5a0 sub_14134d5a0 (144 bytes)
// likely: the result (heuristic)
int32_t sub_14134d5a0(struct s_14134d5a0_0 *a1, struct s_14134d5a0_1 *a2)
{
    struct s_1411f48d0_0 *v1;
    struct s_141216e60_16 *v2;
    struct s_14120a150_0 *v3;

    __chkstk();
    v1 = (struct s_1411f48d0_0 *)a1->f0x20_64;
    *(uint128_u *)a1 = *(uint128_u *)a2;
    if (v1 == NULL) {
        v1 = (struct s_1411f48d0_0 *)sub_1411f53d0();
        a1->f0x20_64 = (uint64_t)v1;
        if (v1 == NULL) {
            return 0;
        }
    }
    if ((uint32_t)EVP_CIPHER_CTX_copy(v1, a2->f0x20_64) == 0) {
        return 0;
    }
    sub_141216f80(a1->f0x30_64);
    v2 = (struct s_141216e60_16 *)EVP_MAC_CTX_dup(a2->f0x30_64);
    a1->f0x30_64 = (uint64_t)v2;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14120a150_0 *)a2->f0x28_64;
    a1->f0x28_64 = (uint64_t)v3;
    if (v3 != NULL) {
        sub_14120a150(v3);
    }
    return 1;
}
