/* sub_140aa36b0 @ 0x140aa36b0
 * 336 bytes, 13 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aa3734 sub_1402d7bd0
 *   0x140aa377f sub_140390380
 *   0x140aa37c3 memcpy (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f6920 g_1424f6920 arg
 *   0x1424f6930 g_1424f6930 read|write 8
 *   0x1424f6938 g_1424f6938 read 8
 * interface:
 *   signature: void sub_140aa36b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140aa36b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa36b0_1) == 104, "");

struct s_140aa36b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint8_t _pad_0xac[12];
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    uint8_t _pad_0xbc[12];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    uint8_t _pad_0xcc[12];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa36b0_2) == 220, "");

struct s_140aa36b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa36b0_0) == 144, "");

// 0x140aa36b0 sub_140aa36b0 (336 bytes)
// likely: that there is no result (heuristic)
void sub_140aa36b0(struct s_140aa36b0_0 *a1, struct s_140aa36b0_1 *a2, struct s_140aa36b0_2 *a3)
{
    int32_t v1, v2, v3, v5, v7;
    float v4;
    uint64_t v6, v8, v9, v10;

    v1 = a1->f0x88_32;
    v2 = v1 + 1;
    v3 = a1->f0x8c_32;
    v4 = a2->f0x60_f32 * a3->f0xb8_f32 + a3->f0xa8_f32 * a2->f0x5c_f32 + a2->f0x64_f32 * a3->f0xc8_f32 + a3->f0xd8_f32;
    a1->f0x88_32 = v2;
    if (v2 > v3) {
        v5 = (uint32_t)sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 16);
        a1->f0x8c_32 = v5;
        v6 = a1->f0x80_64;
        if (v5 >= 1) {
            v7 = v5 << 4;
            v8 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
            v9 = v7 + v8;
            if (v9 > *(uint64_u *)&g_1424f6938) {
                sub_140390380(&g_1424f6920, (uint32_t)(v7 + 8));
                v8 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
                v9 = v8 + v7;
            }
            *(uint64_u *)&g_1424f6930 = v9;
            a1->f0x80_64 = v8;
            if (v6 != 0 && v1 >= 1) {
                memcpy(v8, v6, (int64_t)((v5 <= v1 ? v5 : v1) << 4)) /* likely */;
            }
        }
    }
    v10 = ((int64_t)v1 << 4) + a1->f0x80_64;
    if (v10 != 0) {
        *(float_u *)(v10 + 8) = v4;
        *(ptr_u *)v10 = a2;
    }
    return;
}
