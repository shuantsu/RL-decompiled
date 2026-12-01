/* sub_140ffb450 @ 0x140ffb450
 * 452 bytes, 23 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ffb480 (indirect)
 *   0x140ffb485 (indirect)
 *   0x140ffb499 (indirect)
 *   0x140ffb4c2 (indirect)
 *   0x140ffb4c7 (indirect)
 *   0x140ffb4d9 (indirect)
 *   0x140ffb59a sub_14100d120
 *   0x140ffb5a9 sub_140fab720
 *   0x140ffb5c8 sub_141028b20
 *   0x140ffb5fc sub_1410297c0
 * tail calls:
 *   sub_14104b360
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * interface:
 *   signature: void sub_140ffb450(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ffb450_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140ffb450_36 * */
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[52];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[140];
    uint64_t f0xd8_64; /* struct s_140ffb450_32 * */
    uint64_t f0xe0_64; /* struct s_140ffb450_34 * */
    uint8_t _pad_0xe8[32];
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffb450_0) == 272, "");

struct s_140ffb450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140ffb450_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffb450_32) == 32, "");

struct s_140ffb450_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[392];
    uint32_t f0x1a8_32;
    uint8_t _pad_0x1ac[92];
    uint8_t f0x208_8;
    uint8_t f0x209_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffb450_33) == 522, "");

struct s_140ffb450_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140ffb450_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffb450_34) == 32, "");

struct s_140ffb450_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[488];
    uint8_t f0x208_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffb450_35) == 521, "");

struct s_140ffb450_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint8_t _pad_0x8c[116];
    union { uint32_t f0x100_32; float f0x100_f32; };
    uint8_t _pad_0x104[76];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffb450_36) == 337, "");

// 0x140ffb450 sub_140ffb450 (452 bytes)
// likely: that there is no result (heuristic)
void sub_140ffb450(struct s_140ffb450_0 *a1)
{
    struct s_140ffb450_33 *v1;
    void *v2, *v5;
    struct s_140ffb450_34 *v3;
    struct s_140ffb450_35 *v4;
    struct s_140ffb450_36 *v6;
    float v7, v8, v10;
    uint32_t v9;

    v1 = *(ptr_u *)(a1->f0xd8_64 + 24);
    v2 = (void *)v1->f0x18_64;
    if ((v1->f0x208_8 & 1) != 0) {
        VTCALL(v2, 14)((void *)v1 + 24) /* likely */;
        if ((v1->f0x208_8 & 0x10) != 0) {
            VCALL(&v1->f0x18_64, 15)((void *)v1 + 24) /* likely */;
        }
    } else {
        VTCALL(v2, 13)((void *)v1 + 24, 0) /* likely */;
    }
    v3 = (struct s_140ffb450_34 *)a1->f0xe0_64;
    if (v3 != NULL) {
        v4 = (struct s_140ffb450_35 *)v3->f0x18_64;
        v5 = (void *)v4->f0x18_64;
        if ((v4->f0x208_8 & 1) != 0) {
            VTCALL(v5, 14)((void *)v4 + 24) /* likely */;
            if ((v4->f0x208_8 & 0x10) != 0) {
                VCALL(&v4->f0x18_64, 15)((void *)v4 + 24) /* likely */;
            }
        } else {
            VTCALL(v5, 13)((void *)v4 + 24, 0) /* likely */;
        }
    }
    if ((v1->f0x209_8 & 3) != 0) {
        if ((uint8_t)sub_141028b20(v1) != 0 || a1->f0x10c_32 == 0) {
            a1->f0x10c_32 = 2;
            a1->f0x108_32 = 1;
        }
        a1->f0x10_32 = 0;
        v1->f0x1a8_32 = 0;
        sub_1410297c0(v1);
        a1->f0x48_32 = 0;
        return;
    }
    v6 = (struct s_140ffb450_36 *)a1->f0x8_64;
    v7 = v6->f0x88_f32 * 0.05f;
    if (!(v7 >= -37.0f) || v7 > 37.0f) {
        v8 = 0.0f;
    } else if (f32_lessgreater(v7, 0.0f)) {
        v9 = f32_to_i64_trunc(v7 * 27866352.0f + 1065353200.0f);
        v10 = as_f32((v9 & 0x7fffff) + 0x3f800000);
        v8 = ((v10 * 0.32518977f + 0.020805772f) * v10 + 0.65304345f) * as_f32(v9 & 0xff800000);
    } else {
        v8 = 1.0f;
    }
    a1->f0x10_f32 = v8 * v6->f0x100_f32;
    if ((v6->f0x150_8 & 8) != 0) {
        sub_14100d120(v6);
        sub_140fab720(v6, (void *)v6 + 392);
    }
    sub_14104b360(a1); return;
}
