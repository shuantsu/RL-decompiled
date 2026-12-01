/* sub_14110cfc0 @ 0x14110cfc0
 * 547 bytes, 13 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14110d04f memset (import)
 *   0x14110d070 memcpy (import)
 *   0x14110d09b memset (import)
 *   0x14110d0bf memcpy (import)
 *   0x14110d100 sub_14110c070
 *   0x14110d15f sub_1410cc420
 * tail calls:
 *   sub_1410cc420
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14110cfc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i8 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 25 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14110cfc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110cfc0_0) == 18, "");

struct s_14110cfc0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[16];
    uint32_t f0x138_32;
    union { uint32_t f0x13c_32; float f0x13c_f32; };
    uint8_t _pad_0x140[56];
    uint32_t f0x178_32;
    union { uint32_t f0x17c_32; float f0x17c_f32; };
    uint8_t _pad_0x180[28];
    uint8_t f0x19c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110cfc0_3) == 413, "");

struct s_14110cfc0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110cfc0_2) == 20, "");

struct s_14110cfc0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110cfc0_1) == 18, "");

// 0x14110cfc0 sub_14110cfc0 (547 bytes)
// likely: that there is no result (heuristic)
void sub_14110cfc0(struct s_14110cfc0_0 *a1, struct s_14110cfc0_1 *a2, struct s_14110cfc0_2 *a3, struct s_14110cfc0_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8)
{
    float v1, v2;
    uint8_t v3;
    uint64_t v4, v8, v9, v11, v12, v13;
    void *v5, *v10;
    uint32_t v6, v14;
    uint16_t v7;

    v1 = as_f32(a6);
    v2 = as_f32(a5);
    v3 = a8;
    v4 = a1->f0x0_64;
    v5 = (void *)a2->f0x0_64;
    v6 = a4->f0x120_32;
    v7 = a3->f0x12_16;
    v8 = (uint8_t)a7;
    v9 = v4 + ((uint64_t)a1->f0x10_16 << 2);
    v10 = v5 + ((uint64_t)a2->f0x10_16 << 2);
    if (v6 == 0) {
        v11 = v6;
        memcpy(v4, a3->f0x0_64 + ((a3->f0x10_16 * v8) << 2), (uint64_t)v7 << 2, v11) /* likely */;
    } else if (v6 == 1) {
        v12 = v6 - 1;
        memset(v4, 0, (uint64_t)v7 << 2, v12) /* likely */;
    } else {
        v13 = v6 - 2;
        if (v6 == 2) {
            memcpy(v4, a3->f0x0_64 + ((a3->f0x10_16 * v8) << 2), (uint64_t)v7 << 2, v13) /* likely */;
        } else if (v6 == 3) {
            memset(v4, 0, (uint64_t)v7 << 2, v13) /* likely */;
        }
    }
    v14 = a4->f0x124_32;
    if (v14 == 0) {
        memcpy(v9, a3->f0x0_64 + (((v8 + 1) * a3->f0x10_16) << 2), (uint64_t)v7 << 2) /* likely */;
    } else if (v14 == 1) {
        memset(v9, 0, (uint64_t)v7 << 2) /* likely */;
    } else if (v14 == 2) {
        memcpy(v9, a3->f0x0_64 + (((v8 + 1) * a3->f0x10_16) << 2), (uint64_t)v7 << 2) /* likely */;
    } else if (v14 == 3) {
        memset(v9, 0, (uint64_t)v7 << 2) /* likely */;
    }
    sub_14110c070((void *)a4 + (uint64_t)v3 * 88, a1, a2, (void *)a4 + 328, (void *)a4 + 264, (void *)a4 + 296, a4->f0x19c_8);
    sub_1410cc420(a3->f0x0_64 + ((a3->f0x10_16 * v8) << 2), v5, a4->f0x178_32, a4->f0x138_32, v1 * a4->f0x17c_f32, v2 * a4->f0x13c_f32, v7);
    sub_1410cc420(a3->f0x0_64 + (((v8 + 1) * a3->f0x10_16) << 2), v10, a4->f0x178_32, a4->f0x138_32, v1 * a4->f0x17c_f32, v2 * a4->f0x13c_f32, v7); return;
}
