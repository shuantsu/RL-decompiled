/* sub_1418ca240 @ 0x1418ca240
 * 402 bytes, 19 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a0046c
 * calls:
 *   0x1418ca289 TlsGetValue (import)
 *   0x1418ca297 sub_14180d7e0
 *   0x1418ca2a4 sub_1417dbf90
 *   0x1418ca2ba sub_1417c06e0
 *   0x1418ca2ca sub_141813ff0
 *   0x1418ca32d (indirect)
 *   0x1418ca33c (indirect)
 *   0x1418ca34f (indirect)
 *   0x1418ca35d (indirect)
 *   0x1418ca382 TlsGetValue (import)
 *   0x1418ca390 sub_14180d7e0
 *   0x1418ca39d sub_1417d9950
 *   0x1418ca3b3 sub_1417c07d0
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ab90 g_14255ab90 read 8
 * class: class_14209ad88 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1418ca240(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418ca240_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ca240_2) == 12, "");

struct class_14209ad88; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_32, f0x70_64, f0xe8_64 */

struct s_1418ca240_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418ca240_33 * */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ca240_32) == 132, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1418ca240_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ca240_33) == 10, "");

struct s_1418ca240_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* struct s_1418ca240_35 * */
    uint8_t _pad_0x38[24];
    uint64_t f0x50_64; /* struct s_1418ca240_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ca240_34) == 88, "");

struct s_1418ca240_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1418ca240_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ca240_35) == 16, "");

struct s_1417d9950_0; /* likely: accessed elsewhere (types.h) */

// 0x1418ca240 sub_1418ca240 (402 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_1418ca240(struct class_14209ad88 *this, void *a2, struct s_1418ca240_2 *a3, uint64_t a4)
{
    struct s_1418ca240_32 *v1;
    struct s_1417dbf90_0 *v2;
    uint64_t v3, v7;
    struct s_1418ca240_34 *v4;
    void *v5;
    struct s_1418ca240_35 *v6;
    uint32_t v8;
    struct s_1417d9950_0 *v9;

    v1 = (struct s_1418ca240_32 *)this->f0xe8_64;
    v2 = (struct s_1417dbf90_0 *)TlsGetValue(v1->f0x80_32, a2, a3, a4, 0xfffffffffffffffe, 4, v1, 0) /* likely */;
    if (v2 == NULL) {
        v2 = (struct s_1417dbf90_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v2, 4);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 8), 0);
    v3 = sub_141813ff0(a3, 3);
    v4 = *(ptr_u *)(this->f0x70_64 + ((uint64_t)((uint32_t)v3 & 0x1ff) << 3));
    if (v4 != NULL) {
        for (;;) {
            if (v4->f0x20_64 != (uint64_t)a2) goto continue_b7;
            if (f32_lessgreater(a3->f0x0_f32, v4->f0x0_f32)) goto continue_b7;
            if (!f32_lessgreater(a3->f0x4_f32, v4->f0x4_f32)) {
                if (!f32_lessgreater(a3->f0x8_f32, v4->f0x8_f32)) break;
            }
        continue_b7:
            v4 = (struct s_1418ca240_34 *)v4->f0x50_64;
            if (v4 == NULL) break;
        }
    }
    if (v4->f0x28_32 == 1) {
        if (v4->f0x30_64 == 0) {
            v5 = (void *)this->f0x30_64;
            v6 = (struct s_1418ca240_35 *)VCALL(v5, 130)(v5, a3, 0) /* likely */;
            v7 = VCALL(a2, 1)(a2) /* likely */;
            if ((uint32_t)v7 != 2) {
                if ((uint32_t)VCALL(a2, 1)(a2) /* likely */ == 1) {
                    v8 = 3;
                } else {
                    v8 = (uint32_t)VCALL(a2, 1)(a2) /* likely */ == 4 ? (uint32_t)5 : 0;
                }
            } else {
                v8 = v7 - 1;
            }
            v6->f0x0_32 = v8;
            v6->f0x8_64 = (uint64_t)v4;
            this->f0x38_32 = this->f0x38_32 + 1;
            v4->f0x30_64 = (uint64_t)v6;
        }
    }
    v9 = (struct s_1417d9950_0 *)TlsGetValue(v1->f0x80_32) /* likely */;
    if (v9 == NULL) {
        v9 = (struct s_1417d9950_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417d9950(v9, 4);
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 8), 0);
    return;
}
