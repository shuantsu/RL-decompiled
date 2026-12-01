/* sub_1414ed5a0 @ 0x1414ed5a0
 * 127 bytes, 7 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ed5be sub_141508cc0
 *   0x1414ed5e2 sub_14135f720
 *   0x1414ed5f4 sub_14135f720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1414ed5a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414ed5a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ed5a0_32) == 40, "");

struct s_1414ed5a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_1414ed5a0_32 * */
    uint64_t f0x18_64; /* struct s_14135f720_0 * */
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ed5a0_33) == 52, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x1414ed5a0 sub_1414ed5a0 (127 bytes)
// likely: the result (heuristic)
int32_t sub_1414ed5a0(void *a1)
{
    void *v1;
    struct s_1414ed5a0_33 *v2;
    struct s_1414ed5a0_32 *v3, *v4;
    struct s_14135f720_0 *v5;

    v1 = a1 - 16;
    v2 = (struct s_1414ed5a0_33 *)sub_141508cc0(*(uint64_u *)(*(uint64_u *)v1 + 32) + 128, 5);
    v3 = *(ptr_u *)v1;
    v2->f0x8_32 = 2;
    if (v3 != NULL) {
        v3->f0x8_32 = v3->f0x8_32 + 1;
    }
    v4 = (struct s_1414ed5a0_32 *)v2->f0x10_64;
    if (v4 != NULL) {
        sub_14135f720(v4);
    }
    v2->f0x10_64 = (uint64_t)v3;
    v5 = (struct s_14135f720_0 *)v2->f0x18_64;
    if (v5 != NULL) {
        sub_14135f720(v5);
    }
    v2->f0x18_64 = 0;
    v2->f0x20_64 = 1;
    v2->f0x28_32 = 0;
    v2->f0x2c_8 = 0;
    v2->f0x30_32 = 0xff00;
    return 0;
}
