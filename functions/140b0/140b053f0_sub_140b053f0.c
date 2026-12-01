/* sub_140b053f0 @ 0x140b053f0
 * 311 bytes, 14 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b0540b sub_14094d1d0
 *   0x140b05478 sub_14094d1d0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140b053f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140af1ca0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140b053f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[40];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b053f0_0) == 72, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140b053f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2160];
    uint32_t f0x870_32;
    uint32_t f0x874_32;
    uint32_t f0x878_32;
    uint32_t f0x87c_32;
    uint8_t _pad_0x880[4];
    union { uint32_t f0x884_32; float f0x884_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b053f0_32) == 2184, "");

struct s_140b053f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2152];
    uint64_t f0x868_64; /* struct s_140b053f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b053f0_33) == 2160, "");

struct s_140b053f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b053f0_34) == 100, "");

// 0x140b053f0 sub_140b053f0 (311 bytes)
// likely: that there is no result (heuristic)
void sub_140b053f0(struct s_140b053f0_0 *a1)
{
    struct s_140b053f0_32 *v1;
    int32_t v2, v3, v4, v8, v9, v10, v12;
    uint32_t v5, v13;
    float v6, v11;
    struct s_140b053f0_33 *v7;

    v1 = (struct s_140b053f0_32 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
    a1->f0x8_32 = v1->f0x870_32 & 1;
    v2 = v1->f0x874_32;
    if (v2 < 20001) {
        v3 = v2 < 0 ? 0 : v2;
    } else {
        v3 = 0x4e20;
    }
    a1->f0x10_32 = v3;
    v4 = v1->f0x878_32;
    if (v4 > 20000) {
        v5 = 0x4e20;
    } else {
        v5 = v4 < v3 ? v3 : v4;
    }
    a1->f0xc_32 = v5;
    v6 = f32_max_x86(0.0f, v1->f0x884_f32);
    a1->f0x40_32 = v5;
    a1->f0x14_f32 = f32_min_x86(1.0f, v6);
    v7 = (struct s_140b053f0_33 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
    if (v7 != NULL) {
        v8 = *(uint32_u *)(v7->f0x868_64 + 96);
        if (v8 < 0) {
            v9 = 0;
        } else {
            v9 = v8 < 100 ? v8 : 100;
        }
        v10 = a1->f0x10_32;
        v11 = (float)(int32_t)(a1->f0xc_32 - v10) * ((float)v9 * 0.01f) + (float)v10;
        a1->f0x40_32 = (int32_t)f32_to_i32_nearest(v11 + v11 - 0.5f) >> 1;
    }
    if (a1->f0x8_32 != 0) {
        a1->f0x44_32 = 1024;
        return;
    }
    v12 = v1->f0x87c_32;
    if (v12 > 900) {
        v13 = 900;
    } else {
        v13 = v12 < 1 ? 1 : v12;
    }
    a1->f0x44_32 = v13;
    return;
}
