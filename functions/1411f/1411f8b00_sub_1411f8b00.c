/* sub_1411f8b00 @ 0x1411f8b00
 * source (likely, from 1 reporter call): crypto\evp\digest.c:37
 * 332 bytes, 25 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f8b0b __chkstk
 *   0x1411f8b2b sub_1411f3ae0
 *   0x1411f8b3a sub_141218840
 *   0x1411f8b61 (indirect)
 *   0x1411f8b6f sub_1411f3a70
 *   0x1411f8b8b sub_1411f3ae0
 *   0x1411f8b9b (indirect)
 *   0x1411f8bb5 sub_1411f3ae0
 *   0x1411f8bd7 sub_1411e1820
 *   0x1411f8be4 ENGINE_finish
 *   0x1411f8c0e sub_1411f4870
 *   0x1411f8c22 sub_14000b700
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f811d8 "crypto\\evp\\digest.c"
 * interface:
 *   signature: i32@rax sub_1411f8b00(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_1411f8b00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141228be0_0 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* struct s_141218840_0 * */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* struct s_1411f8b00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f8b00_0) == 72, "");

struct s_141218840_0; /* likely: accessed elsewhere (types.h) */

struct s_141228be0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f8b00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[92];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f8b00_32) == 116, "");

// 0x1411f8b00 sub_1411f8b00 (332 bytes)
// likely: the result (heuristic)
int32_t sub_1411f8b00(struct s_1411f8b00_0 *a1, uint32_t a2)
{
    uint64_t v1, v3;
    void *v2, *v4;
    struct s_1411f8b00_32 *v5;
    int32_t v6;

    __chkstk();
    if (a1 == NULL) {
        return 1;
    }
    if ((uint32_t)sub_1411f3ae0(a1, 1024) == 0) {
        sub_141218840(a1->f0x28_64);
        a1->f0x28_64 = 0;
    }
    v1 = a1->f0x38_64;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        if (v2 != NULL) {
            v3 = *(uint64_u *)(v2 + 168);
            if (v3 != 0) {
                ((fn_t)v3)(v1) /* likely */;
            }
        }
        a1->f0x38_64 = 0;
        sub_1411f3a70(a1, 2);
    }
    v4 = (void *)a1->f0x8_64;
    if (v4 != NULL) {
        if (*(uint64_u *)(v4 + 56) != 0) {
            if ((uint32_t)sub_1411f3ae0(a1, 2) == 0) {
                VCALL(&a1->f0x8_64, 7)(a1, 2) /* likely */;
            }
        }
        if (a1->f0x20_64 != 0) {
            if (*(int32_u *)(a1->f0x8_64 + 68) >= 1) {
                if ((uint32_t)sub_1411f3ae0(a1, 4) == 0) {
                    sub_1411e1820(a1->f0x20_64, (int64_t)*(int32_u *)(a1->f0x8_64 + 68), "crypto\\evp\\digest.c", 37) /* likely */;
                    a1->f0x20_64 = 0;
                }
            }
        }
    }
    ENGINE_finish(a1->f0x10_64);
    a1->f0x10_64 = 0;
    if (a2 != 0) {
        return 1;
    }
    v5 = (struct s_1411f8b00_32 *)a1->f0x40_64;
    if (v5 != NULL && v5->f0x10_32 == 0) {
        v6 = v5->f0x70_32;
        v5->f0x70_32 = v6 - 1;
        if (v6 <= 1) {
            sub_1411f4870(v5);
        }
    }
    a1->f0x40_64 = 0;
    a1->f0x0_64 = 0;
    sub_14000b700(a1, 72);
    return 1;
}
