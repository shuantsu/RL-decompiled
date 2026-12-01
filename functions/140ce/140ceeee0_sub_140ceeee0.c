/* sub_140ceeee0 @ 0x140ceeee0
 * 253 bytes, 18 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ceeeff sub_140ce8af0
 *   0x140ceef1b sub_1406dd2c0
 *   0x140ceef3b sub_140cee9a0
 *   0x140ceef89 sub_1406dd2c0
 *   0x140ceefd1 sub_140cee9a0
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140ceeee0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cee0a0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140ceeee0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ceeee0_0) == 252, "");

struct s_140ceeee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64; /* struct s_140ceeee0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ceeee0_32) == 128, "");

struct s_140ceeee0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_1406dd2c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ceeee0_33) == 120, "");

struct s_1406dd2c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ceeee0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[12];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64; /* struct s_140ceeee0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ceeee0_34) == 128, "");

struct s_140ceeee0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_1406dd2c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ceeee0_35) == 112, "");

// 0x140ceeee0 sub_140ceeee0 (253 bytes)
// likely: the result (heuristic)
int32_t sub_140ceeee0(struct s_140ceeee0_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    struct s_140ceeee0_32 *v1;
    struct s_1406dd2c0_0 *v2;
    void *v3;
    int32_t v4, v8;
    struct s_140ceeee0_34 *v5;
    struct s_140ceeee0_35 *v6;
    struct s_1406dd2c0_0 *v7;

    v1 = (struct s_140ceeee0_32 *)sub_140ce8af0(a1, a2);
    if (v1 != NULL) {
        v2 = *(ptr_u *)(v1->f0x78_64 + 112);
        if (v2 != NULL) {
            if ((uint32_t)sub_1406dd2c0(v2, (uint32_t)a3) != 0) goto L_b6;
        }
        if (v1->f0x6c_32 != 0) {
            if ((uint32_t)sub_140cee9a0(a1, a2, v1, a3, a4) /* likely */ != 0) {
                return 1;
            }
        }
    }
L_b6:
    if ((int32_t)a1->f0xf8_32 < 1) {
        return 0;
    }
    v3 = (void *)a1->f0xf0_64;
    v4 = 0;
    do {
        v5 = *(ptr_u *)v3;
        if (v5->f0x5c_32 == 0 || v5->f0x6c_32 == 0) goto continue_140ceef92;
        v6 = (struct s_140ceeee0_35 *)v5->f0x78_64;
        if (v6 == NULL) goto continue_140ceef92;
        v7 = (struct s_1406dd2c0_0 *)v6->f0x68_64;
        if (v7 == NULL) goto continue_140ceef92;
        if ((uint32_t)sub_1406dd2c0(v7, (uint32_t)a3) != 0) {
            sub_140cee9a0(a1, a2, v5, a3, a4) /* likely */;
            return 1;
        }
    continue_140ceef92:
        v8 = v4 + 1;
        v3 = v3 + 8;
        v4 = v8;
    } while (v4 < (int32_t)a1->f0xf8_32);
    return 0;
}
