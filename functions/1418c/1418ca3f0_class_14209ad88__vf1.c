/* class_14209ad88::vf1 @ 0x1418ca3f0
 * name: class_14209ad88::vf1 (vtable); C name class_14209ad88__vf1
 * 558 bytes, 12 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00478, unwind sub_141a00484
 * calls:
 *   0x1418ca43f TlsGetValue (import)
 *   0x1418ca44d sub_14180d7e0
 *   0x1418ca45a sub_1417dbf90
 *   0x1418ca470 sub_1417c06e0
 *   0x1418ca483 (indirect)
 *   0x1418ca4a3 (indirect)
 *   0x1418ca4c3 (indirect)
 *   0x1418ca54a (indirect)
 *   0x1418ca558 (indirect)
 *   0x1418ca56b (indirect)
 *   0x1418ca592 sub_1418cec30
 *   0x1418ca5a3 sub_141813ff0
 *   0x1418ca5c9 TlsGetValue (import)
 *   0x1418ca5d7 sub_14180d7e0
 *   0x1418ca5e4 sub_1417d9950
 *   0x1418ca5fa sub_1417c07d0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 *   0x14255ab90 g_14255ab90 read 8
 * class: class_14209ad88 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x14209ad88 vtable_14209ad88 [code]
 * interface:
 *   signature: void class_14209ad88__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418ca3f0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ca3f0_2) == 24, "");

struct class_14209ad88; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_32, f0x70_64, f0xe8_64 */

struct s_1418ca3f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418ca3f0_33 * */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ca3f0_32) == 132, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1418ca3f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ca3f0_33) == 10, "");

struct s_1418ca3f0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1418ca3f0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ca3f0_34) == 16, "");

struct s_1418ca3f0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* struct s_1418ca3f0_34 * */
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ca3f0_35) == 88, "");

struct s_1417d9950_0; /* likely: accessed elsewhere (types.h) */

// 0x1418ca3f0 class_14209ad88__vf1 (558 bytes)
// likely: that there is no result (heuristic)
void class_14209ad88__vf1(struct class_14209ad88 *this, void *a2, struct s_1418ca3f0_2 *a3, uint64_t a4)
{
    struct s_1418ca3f0_32 *v1;
    struct s_1417dbf90_0 *v2;
    void *v3, *v5;
    struct s_1418ca3f0_34 *v4;
    struct s_1418ca3f0_35 *v6;
    uint64_t v7, v9, v10, v11;
    uint32_t v8;
    struct s_1417d9950_0 *v12;

    v1 = (struct s_1418ca3f0_32 *)this->f0xe8_64;
    v2 = (struct s_1417dbf90_0 *)TlsGetValue(v1->f0x80_32, a2, a3, a4, 0xfffffffffffffffe, 4, v1, 0) /* likely */;
    if (v2 == NULL) {
        v2 = (struct s_1417dbf90_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v2, 4);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 8), 0);
    v3 = (void *)this->f0x30_64;
    v4 = (struct s_1418ca3f0_34 *)VCALL(v3, 130)(v3, a3, 0) /* likely */;
    this->f0x38_32 = this->f0x38_32 + 1;
    v5 = *(ptr_u *)&g_1425578d0;
    v6 = (struct s_1418ca3f0_35 *)VCALL(v5, 2)(v5, 88, 108) /* likely */;
    if (v6 != NULL) {
        v7 = VCALL(a2, 2)(a2) /* likely */;
        v6->f0x0_32 = 0x7f7fffff;
        v6->f0x4_32 = 0x7f7fffff;
        v6->f0x8_32 = 0x7f7fffff;
        v6->f0xc_32 = 0xff7fffff;
        v6->f0x10_32 = 0xff7fffff;
        v6->f0x14_32 = 0xff7fffff;
        v6->f0x0_32 = a3->f0x0_32;
        v6->f0x4_32 = a3->f0x4_32;
        v6->f0x8_32 = a3->f0x8_32;
        v6->f0xc_32 = a3->f0xc_32;
        v6->f0x10_32 = a3->f0x10_32;
        v6->f0x14_32 = a3->f0x14_32;
        v6->f0x18_64 = v7;
        v6->f0x20_64 = (uint64_t)a2;
        v6->f0x30_64 = (uint64_t)v4;
        v6->f0x38_64 = 0;
        v6->f0x40_64 = 0;
        v6->f0x50_64 = 0;
        v6->f0x28_32 = 1;
        v6->f0x48_64 = 0;
    }
    if ((uint32_t)VCALL(a2, 1)(a2) /* likely */ == 2) {
        v8 = 1;
    } else {
        v9 = VCALL(a2, 1)(a2) /* likely */;
        if ((uint32_t)v9 != 1) {
            v8 = (uint32_t)VCALL(a2, 1)(a2) /* likely */ == 4 ? (uint32_t)5 : 0;
        } else {
            v8 = v9 + 2;
        }
    }
    v4->f0x0_32 = v8;
    v4->f0x8_64 = (uint64_t)v6;
    v6->f0x48_64 = a4;
    sub_1418cec30(this, v6, 0);
    v6->f0x50_64 = 0;
    v10 = (uint32_t)sub_141813ff0(v6, 3) & 0x1ff;
    v11 = v10 << 3;
    v6->f0x50_64 = *(uint64_u *)(this->f0x70_64 + v11);
    *(ptr_u *)(this->f0x70_64 + v11) = v6;
    v12 = (struct s_1417d9950_0 *)TlsGetValue(v1->f0x80_32, v10) /* likely */;
    if (v12 == NULL) {
        v12 = (struct s_1417d9950_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417d9950(v12, 4);
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 8), 0);
    return;
}
