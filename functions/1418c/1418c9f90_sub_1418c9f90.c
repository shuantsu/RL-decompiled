/* sub_1418c9f90 @ 0x1418c9f90
 * 668 bytes, 27 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00434, unwind sub_141a00440, unwind sub_141a0044c
 * calls:
 *   0x1418c9fc5 GetCurrentThreadId (import)
 *   0x1418ca028 TlsGetValue (import)
 *   0x1418ca036 sub_14180d7e0
 *   0x1418ca043 sub_1417dbf90
 *   0x1418ca059 sub_1417c06e0
 *   0x1418ca067 sub_141813ff0
 *   0x1418ca0b8 (indirect)
 *   0x1418ca0c1 (indirect)
 *   0x1418ca0d7 sub_1418cec30
 *   0x1418ca0f4 (indirect)
 *   0x1418ca10d (indirect)
 *   0x1418ca196 sub_1418cec30
 *   0x1418ca1a7 sub_141813ff0
 *   0x1418ca1d2 TlsGetValue (import)
 *   0x1418ca1e0 sub_14180d7e0
 *   0x1418ca1ed sub_1417d9950
 *   0x1418ca203 sub_1417c07d0
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 *   0x14255ab90 g_14255ab90 read 8
 * interface:
 *   signature: void sub_1418c9f90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c9f90_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c9f90_2) == 24, "");

struct s_1418c9f90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[112];
    uint64_t f0xe8_64; /* struct s_1418c9f90_32 * */
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c9f90_0) == 252, "");

struct s_1418c9f90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418c9f90_33 * */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c9f90_32) == 132, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1418c9f90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c9f90_33) == 10, "");

struct s_1418c9f90_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[28];
    uint64_t f0x48_64;
    uint64_t f0x50_64; /* struct s_1418c9f90_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c9f90_34) == 88, "");

struct s_1418c9f90_35 { /* likely: the fields this function accesses */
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
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c9f90_35) == 88, "");

struct s_1417d9950_0; /* likely: accessed elsewhere (types.h) */

// 0x1418c9f90 sub_1418c9f90 (668 bytes)
// likely: that there is no result (heuristic)
void sub_1418c9f90(struct s_1418c9f90_0 *a1, void *a2, struct s_1418c9f90_2 *a3, uint64_t a4)
{
    uint32_t v1, v2, v14;
    bool v3;
    struct s_1418c9f90_32 *v4;
    struct s_1417dbf90_0 *v5;
    uint64_t v6, v10, v11;
    struct s_1418c9f90_34 *v7;
    void *v8, *v12;
    struct s_1418c9f90_35 *v9;
    struct s_1417d9950_0 *v13;
    uint32_t local_50;
    uint64_t local_48;
    uint32_t local_40;

    v1 = (uint32_t)GetCurrentThreadId(a1, a2, a3, a4, 0xfffffffffffffffe) /* likely */;
    for (;;) {
        v2 = a1->f0xf0_32;
        v3 = v2 == -1;
        a1->f0xf0_32 = v3 ? 0 : v2;
        if (v3) {
            a1->f0xf4_32 = v1;
            a1->f0xf8_32 = 1;
            break;
        }
        if (a1->f0xf4_32 == v1) {
            a1->f0xf8_32 = a1->f0xf8_32 + 1;
            break;
        }
    }
    v4 = (struct s_1418c9f90_32 *)a1->f0xe8_64;
    local_50 = 4;
    local_48 = (uint64_t)v4;
    local_40 = 0;
    v5 = (struct s_1417dbf90_0 *)TlsGetValue(v4->f0x80_32, __noarg, v1) /* likely */;
    if (v5 == NULL) {
        v5 = (struct s_1417dbf90_0 *)sub_14180d7e0(v4, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v5, 4);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v4->f0x0_64 + 8), 0);
    v6 = sub_141813ff0(a3, 3);
    v7 = *(ptr_u *)(a1->f0x70_64 + ((uint64_t)((uint32_t)v6 & 0x1ff) << 3));
    for (;;) {
        if (v7 == NULL) {
            v8 = *(ptr_u *)&g_1425578d0;
            v9 = (struct s_1418c9f90_35 *)VCALL(v8, 2)(v8, 88, 108) /* likely */;
            if (v9 != NULL) {
                v10 = VCALL(a2, 2)(a2) /* likely */;
                v9->f0x0_32 = 0x7f7fffff;
                v9->f0x4_32 = 0x7f7fffff;
                v9->f0x8_32 = 0x7f7fffff;
                v9->f0xc_32 = 0xff7fffff;
                v9->f0x10_32 = 0xff7fffff;
                v9->f0x14_32 = 0xff7fffff;
                v9->f0x0_32 = a3->f0x0_32;
                v9->f0x4_32 = a3->f0x4_32;
                v9->f0x8_32 = a3->f0x8_32;
                v9->f0xc_32 = a3->f0xc_32;
                v9->f0x10_32 = a3->f0x10_32;
                v9->f0x14_32 = a3->f0x14_32;
                v9->f0x18_64 = v10;
                v9->f0x20_64 = (uint64_t)a2;
                v9->f0x30_64 = 0;
                v9->f0x38_64 = 0;
                v9->f0x40_64 = 0;
                v9->f0x50_64 = 0;
                v9->f0x28_32 = 1;
                v9->f0x48_64 = 0;
            }
            v9->f0x48_64 = a4;
            sub_1418cec30(a1, v9, 0);
            v9->f0x50_64 = 0;
            v11 = (uint64_t)((uint32_t)sub_141813ff0(v9, 3) & 0x1ff) << 3;
            v9->f0x50_64 = *(uint64_u *)(a1->f0x70_64 + v11);
            *(ptr_u *)(a1->f0x70_64 + v11) = v9;
            break;
        }
        if (v7->f0x20_64 != (uint64_t)a2) goto continue_b14;
        if (f32_lessgreater(a3->f0x0_f32, v7->f0x0_f32)) goto continue_b14;
        if (f32_lessgreater(a3->f0x4_f32, v7->f0x4_f32)) goto continue_b14;
        if (f32_lessgreater(a3->f0x8_f32, v7->f0x8_f32)) goto continue_b14;
        v7->f0x28_32 = v7->f0x28_32 + 1;
        v7->f0x48_64 = a4;
        v12 = (void *)VCALL(a2, 2)(a2) /* likely */;
        if ((uint32_t)VCALL(v12, 5)(v12) /* likely */ == 4) {
            sub_1418cec30(a1, v7, 0);
        }
        break;
    continue_b14:
        v7 = (struct s_1418c9f90_34 *)v7->f0x50_64;
    }
    v13 = (struct s_1417d9950_0 *)TlsGetValue(v4->f0x80_32) /* likely */;
    if (v13 == NULL) {
        v13 = (struct s_1417d9950_0 *)sub_14180d7e0(v4, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417d9950(v13, 4);
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v4->f0x0_64 + 8), 0);
    v14 = a1->f0xf8_32;
    a1->f0xf8_32 = v14 - 1;
    if (v14 == 1) {
        a1->f0xf4_32 = 0;
        a1->f0xf0_32 = 0xffffffff;
    }
    return;
}
