/* sub_1416874d0 @ 0x1416874d0
 * 181 bytes, 12 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168750e sub_1416383b0
 *   0x141687561 sub_141650600
 *   0x141687573 sub_141650390
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416874d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420561b0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0xf0_32 */

struct s_1416874d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1416383b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416874d0_32) == 32, "");

struct s_1416383b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416874d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416874d0_34 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416874d0_33) == 104, "");

struct s_1416874d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416874d0_34) == 124, "");

// 0x1416874d0 sub_1416874d0 (181 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1416874d0(struct class_1420561b0 *a1)
{
    struct s_1416383b0_0 *v1;
    uint32_t v2, v3;
    void *v4;
    struct s_1416874d0_33 *v5;
    struct s_1416874d0_34 *v6;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    if (((uint8_t)a1->f0xf0_32 & 0x8f) == 1) {
        return NULL;
    }
    v1 = *(ptr_u *)(a1->f0x20_64 + 24);
    local_28 = 0;
    local_20 = 0;
    sub_1416383b0(v1, (void *)a1 + 216, &local_28);
    v2 = local_28;
    v3 = v2 & 0x1f;
    if (v3 - 12 > 3) {
        v4 = NULL;
    } else {
        v5 = (struct s_1416874d0_33 *)local_18;
        v6 = (struct s_1416874d0_34 *)v5->f0x28_64;
        if (v6->f0x78_32 - 17 > 11 || (~(v6->f0x70_8 >> 5) & 1) == 0) {
            v4 = NULL;
        } else {
            v4 = (void *)v5->f0x60_64;
        }
    }
    if (v3 >= 10) {
        if (((uint8_t)(v2 >> 9) & 1) != 0) {
            sub_141650600(&local_28);
            return v4;
        }
        sub_141650390(&local_28);
    }
    return v4;
}
