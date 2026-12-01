/* class_141d23180::vf1 @ 0x140a35570
 * name: class_141d23180::vf1 (vtable); C name class_141d23180__vf1
 * 604 bytes, 15 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a35605 sub_140a9d800
 *   0x140a356ff sub_140a17170
 *   0x140a3572b sub_140a36230
 *   0x140a35749 sub_140a20710
 *   0x140a35764 sub_140a20710
 *   0x140a35780 sub_140a21920
 *   0x140a3579d sub_140a12f50
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422c2080 g_1422c2080 read 4
 *   0x1422c3e44 g_1422c3e44 read 4
 *   0x1423b8ee8 g_1423b8ee8 read 4
 *   0x1424fec10 g_1424fec10 read 4
 *   0x142505eb0 g_142505eb0 arg
 *   0x142506030 g_142506030 read 4
 * class: class_141d23180 (slot 1, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 1 of 0x141d23180 vtable_141d23180 [code]
 * interface:
 *   signature: i32@rax class_141d23180__vf1(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a35570_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140a35570_32 * */
    uint8_t _pad_0x18[96];
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[1280];
    uint8_t f0x590_8;
    uint8_t _pad_0x591[3415];
    uint32_t f0x12e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a35570_3) == 4844, "");

struct class_141d23180; /* likely: a class, its layout is in types.h; fields used here: f0x34_32, f0x3c_32, f0x58_32 */

struct s_140a35570_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[20];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a35570_32) == 64, "");

// 0x140a35570 class_141d23180__vf1 (604 bytes)
// likely: the result (heuristic)
int32_t class_141d23180__vf1(struct class_141d23180 *this, uint64_t a2, uint64_t a3, struct s_140a35570_3 *a4)
{
    struct s_140a35570_32 *v1;
    uint128_t v2;
    void *v3;
    uint32_t v4, v6, v10, v11, v12, v13;
    float v5, v7, v8, v9;
    uint32_t local_58;
    uint8_t local_48[16];
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;

    v1 = (struct s_140a35570_32 *)a4->f0x10_64;
    *(uint64_u *)&local_48[8] = 0;
    *(uint64_u *)local_48 = v1->f0x20_64 & 0x80000000000000;
    v2 = *(uint128_u *)local_48;
    if ((uint64_t)(v2 | v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
        return 0;
    }
    if (*(uint32_u *)&g_1422c3e44 == 0) {
        return 0;
    }
    if ((a4->f0x590_8 & 1) == 0) {
        return 0;
    }
    v3 = (void *)this + 16;
    sub_140a9d800(&g_142505eb0, (uint32_t)(this->f0x34_32 != 0) + 1);
    v4 = *(uint32_u *)&g_142506030;
    v5 = a4->f0x78_f32;
    v6 = a4->f0x80_32 / v4;
    *(uint32_u *)local_48 = v4;
    *(uint32_u *)&local_48[4] = v6;
    *(uint32_u *)&local_48[8] = a4->f0x84_32 / v4;
    *(uint32_u *)&local_48[12] = a4->f0x88_32 / v4;
    v7 = (float)(int64_t)(uint64_t)v4;
    local_38 = a4->f0x8c_32 / v4;
    v8 = v5 / v7;
    v9 = a4->f0x7c_f32 / v7;
    local_34 = v_sitof32x4((uint128_t)(uint32_t)((int32_t)f32_to_i32_nearest(v8 + v8 - 0.5f) >> 1));
    v10 = *(uint32_u *)(a4->f0x10_64 + 60);
    local_30 = v_sitof32x4((uint128_t)(uint32_t)((int32_t)f32_to_i32_nearest(v9 + v9 - 0.5f) >> 1));
    if (v10 == 0 || !(this->f0x58_f32 > 0.01f) || *(uint32_u *)&g_1422c2080 == 0 || *(uint32_u *)&g_1424fec10 != 0 || *(uint32_u *)&g_1423b8ee8 != 0) {
        v11 = 0;
    } else {
        v11 = 1;
    }
    v12 = (uint32_t)sub_140a17170(a2, __noarg, a4, local_48, v11, this->f0x3c_32);
    v13 = a4->f0x12e8_32;
    a4->f0x12e8_32 = (((v12 << 6) ^ v13) & 0x40) ^ v13;
    sub_140a36230(a4, local_48, v3);
    local_58 = 1;
    sub_140a20710(a4, local_48, 1, v3);
    local_58 = 0;
    sub_140a20710(a4, local_48, 0, v3);
    if (v11 != 0) {
        sub_140a21920(a2, (uint8_t)a3, a4, local_48, v3);
    }
    sub_140a12f50(a2, a4, local_48, v11, v12, v3);
    return 1;
}
