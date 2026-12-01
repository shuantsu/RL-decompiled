/* sub_141702c80 @ 0x141702c80
 * 135 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141702caa sub_1416e9160
 *   0x141702cb5 sub_141700110
 *   0x141702cc7 sub_1416e9160
 *   0x141702cdc sub_1416d77b0
 *   0x141702cf5 sub_1416d9b90
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142067348 "a DOH request is completed, %u to go\n"
 *   0x142067370 "DOH request %s\n"
 * interface:
 *   signature: i32@rax sub_141702c80(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141702c80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3688];
    uint64_t f0xe68_64; /* struct s_141702c80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141702c80_0) == 3696, "");

struct s_141702c80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint64_t f0x1e8_64; /* struct s_1416d77b0_0 * */
    uint8_t _pad_0x1f0[1104];
    uint32_t f0x640_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141702c80_32) == 1604, "");

struct s_1416d77b0_0; /* likely: accessed elsewhere (types.h) */

// 0x141702c80 sub_141702c80 (135 bytes)
// likely: the result (heuristic)
int32_t sub_141702c80(struct s_141702c80_0 *a1, uint32_t a2)
{
    struct s_141702c80_32 *v1;

    v1 = (struct s_141702c80_32 *)a1->f0xe68_64;
    v1->f0x640_32 = v1->f0x640_32 - 1;
    sub_1416e9160(v1, "a DOH request is completed, %u to go\n", v1->f0x640_32) /* likely */;
    if (a2 != 0) {
        sub_1416e9160(v1, "DOH request %s\n", sub_141700110(a2)) /* likely */;
    }
    if (v1->f0x640_32 == 0) {
        sub_1416d77b0(v1->f0x1e8_64);
        v1->f0x1e8_64 = 0;
        sub_1416d9b90(v1, 0, 7);
    }
    return 0;
}
