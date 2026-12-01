/* sub_14140a210 @ 0x14140a210
 * 295 bytes, 6 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140a23e sub_1413cc2a0
 *   0x14140a252 sub_141476130
 *   0x14140a26b sub_141477e80
 *   0x14140a2b6 sub_141479ae0
 *   0x14140a2ec sub_141478570
 *   0x14140a304 sub_14147ad90
 *   0x14140a30e sub_1414084a0
 *   0x14140a31d __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14140a210(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14140a210_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_14140a210_33 * */
    uint8_t _pad_0x98[216];
    uint64_t f0x170_64; /* struct s_14140a210_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140a210_0) == 376, "");

struct s_14147ad90_0; /* likely: accessed elsewhere (types.h) */

struct s_14140a210_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140a210_32) == 49, "");

struct s_14140a210_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140a210_33) == 105, "");

// 0x14140a210 sub_14140a210 (295 bytes)
// likely: that there is no result (heuristic)
void sub_14140a210(struct s_14140a210_0 *a1)
{
    struct s_14147ad90_0 *v1;
    struct s_14140a210_32 *v2;
    uint64_t local_848;
    uint8_t local_840[8];
    uint32_t local_838;
    uint64_t local_830;
    uint8_t local_828[8];
    uint32_t local_820;
    uint64_t local_818;
    uint32_t local_810;
    uint8_t local_808[64];
    uint128_t local_7c8;

    v1 = (struct s_14147ad90_0 *)sub_1413cc2a0(a1);
    sub_141476130(local_808, *(uint64_u *)&g_14251f348);
    v2 = (struct s_14140a210_32 *)a1->f0x170_64;
    if (v2 != NULL) {
        if (v2->f0x30_8 == 0) {
            sub_141477e80(v2, 0);
            *(uint8_t *)(a1->f0x170_64 + 48) = 1;
        }
    }
    local_838 = 0x100000;
    local_848 = 0;
    *(uint64_u *)local_840 = 0;
    local_830 = 0;
    *(uint64_u *)local_828 = 0;
    local_818 = 0;
    local_810 = 0;
    local_820 = 0x100000;
    sub_141479ae0(&local_848, (void *)a1 + 288);
    if ((*(uint8_t *)(a1->f0x90_64 + 104) & 1) != 0) {
        *(uint16_u *)&local_840[4] = *(uint16_u *)&local_840[4] | 3;
        *(uint16_u *)&local_828[4] = *(uint16_u *)&local_828[4] | 3;
    }
    sub_141478570((void *)a1 + 192, local_808, a1->f0x170_64, &local_848);
    local_7c8 = *(uint128_u *)((void *)a1 + 240);
    sub_14147ad90(v1, local_808);
    sub_1414084a0(local_808);
    return;
}
