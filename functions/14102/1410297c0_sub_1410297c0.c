/* sub_1410297c0 @ 0x1410297c0
 * 275 bytes, 15 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410297e3 sub_140fabf00
 *   0x141029841 sub_141000510
 *   0x14102984e sub_140ff4870
 *   0x141029865 (indirect)
 *   0x1410298a0 sub_141050450
 *   0x1410298b6 sub_14104ffd0
 *   0x1410298c3 sub_14100fc90
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410297c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410297c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* struct s_1410297c0_32 * */
    uint8_t _pad_0x28[288];
    uint64_t f0x148_64; /* struct s_1410297c0_35 * */
    uint8_t _pad_0x150[28];
    uint32_t f0x16c_32;
    uint8_t _pad_0x170[36];
    uint8_t f0x194_8;
    uint8_t _pad_0x195[35];
    uint64_t f0x1b8_64; /* pointer */
    uint32_t f0x1c0_32;
    uint8_t _pad_0x1c4[4];
    uint64_t f0x1c8_64; /* struct s_1410297c0_34 * */
    uint8_t _pad_0x1d0[56];
    uint8_t f0x208_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410297c0_0) == 521, "");

struct s_1410297c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1410297c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410297c0_32) == 16, "");

struct s_1410297c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[16];
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[62];
    union { uint32_t f0x78_32; float f0x78_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410297c0_33) == 124, "");

struct s_140ff4870_2; /* likely: accessed elsewhere (types.h) */

struct s_1410297c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410297c0_34) == 52, "");

struct s_1410297c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410297c0_35) == 41, "");

// 0x1410297c0 sub_1410297c0 (275 bytes)
// likely: that there is no result (heuristic)
void sub_1410297c0(struct s_1410297c0_0 *a1)
{
    uint64_t v1;
    struct s_1410297c0_33 *v2;
    uint32_t v3;
    void *v4;
    struct s_1410297c0_34 *v5;
    struct s_1410297c0_35 *v6, *v8;
    uint8_t v7;

    a1->f0x16c_32 = 0x42ca0000;
    v1 = sub_140fabf00((void *)a1 + 384);
    if (v1 != 0) {
        if ((int8_t)a1->f0x194_8 > -1 || (a1->f0x208_8 & 8) == 0) {
            v2 = *(ptr_u *)(a1->f0x20_64 + 8);
            v3 = v2->f0x38_16;
            v4 = (void *)v2->f0x20_64;
        } else {
            v3 = a1->f0x1c0_32;
            v4 = (void *)a1->f0x1b8_64;
        }
        sub_140ff4870(v4, v3, sub_141000510(a1->f0x20_64));
        VCALL(&a1->f0x18_64, 17)((void *)a1 + 24, v1) /* likely */;
    }
    v5 = (struct s_1410297c0_34 *)a1->f0x1c8_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_1410297c0_35 *)a1->f0x148_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v5->f0x30_32 >> 31;
    sub_141050450(v6, v7);
    if (v7 != 0) {
        v8 = (struct s_1410297c0_35 *)a1->f0x148_64;
        if ((v8->f0x28_8 & 2) != 0) {
            if ((uint8_t)sub_14104ffd0(v8) != 0) {
                sub_14100fc90((void *)a1 + 24);
            }
        }
    }
    return;
}
