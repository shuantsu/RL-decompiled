/* class_1420a0ed8::vf8 @ 0x1418eeba0
 * name: class_1420a0ed8::vf8 (vtable); C name class_1420a0ed8__vf8
 * 357 bytes, 8 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418eebcc sub_1418eefb0
 *   0x1418eec2e sub_1418f0090
 *   0x1418eec6d sub_14177ace0
 *   0x1418eec8d sub_14177ad10
 *   0x1418eecc4 sub_1418f0630
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x14255b994 g_14255b994 read|write 4
 *   0x14255b998 g_14255b998 read|write 4
 * class: class_1420a0ed8 (slot 8, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 8 of 0x1420a0ed8 vtable_1420a0ed8 [code]
 * interface:
 *   signature: i32@rax class_1420a0ed8__vf8(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a0ed8; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct s_1418eeba0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418eeba0_32) == 64, "");

struct s_1418eeba0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418eeba0_33) == 24, "");

struct s_1418eeba0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418eeba0_34) == 24, "");

struct s_1418eeba0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418eeba0_35) == 12, "");

// 0x1418eeba0 class_1420a0ed8__vf8 (357 bytes)
// likely: the result (heuristic)
int32_t class_1420a0ed8__vf8(struct class_1420a0ed8 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_1418eeba0_32 *v1;
    float v2;
    uint32_t v3, v12;
    struct s_1418eeba0_34 *v4;
    uint128_t v5, v10;
    uint64_t v6, v11;
    struct s_1418eeba0_35 *v7;
    int32_t v8;
    struct s_1418eeba0_33 *v9;
    uint32_t local_a8;
    uint32_t local_a4;
    uint64_t local_a0;
    uint8_t local_98[24];
    uint64_t local_80;
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint8_t local_68[12];
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_38[16];
    uint8_t local_28[16];

    if (this->f0x50_64 == 0) {
        sub_1418eefb0(this);
    }
    v1 = (struct s_1418eeba0_32 *)this->f0x50_64;
    if (v1 != NULL) {
        v2 = *(float_u *)a6;
        v3 = v1->f0x30_32;
        if (f32_lessgreater(v2, 3.4028235e38f)) {
            local_a4 = v3;
            local_a0 = v1->f0x38_64;
            v4 = (struct s_1418eeba0_34 *)a5;
            *(float_u *)local_78 = v2;
            v5 = *(uint128_u *)v4;
            v6 = v4->f0x10_64;
            *(uint128_u *)&local_98[8] = v5;
            local_80 = v6;
            sub_14177ace0(&local_98[20], local_38, v2);
            *(uint64_u *)local_70 = v5;
            *(uint32_u *)local_68 = v_shuffle8x16(v5, v5, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
            v7 = (struct s_1418eeba0_35 *)sub_14177ad10(&local_98[8], local_28, local_38);
            *(uint64_u *)&local_68[4] = v7->f0x0_64;
            local_5c = v7->f0x8_32;
            *(uint32_u *)&local_78[4] = a7;
            local_a8 = 0;
            *(uint32_u *)&g_14255b994 = 0;
            local_58 = (uint64_t)this;
            local_50 = a3;
            local_48 = a4;
            sub_1418f0630(0, &local_a8);
            v8 = *(uint32_u *)&g_14255b998;
            *(uint32_u *)&g_14255b998 = *(int32_u *)&g_14255b994 > v8 ? *(uint32_u *)&g_14255b994 : (uint32_t)v8;
        } else {
            local_a8 = v3;
            local_a0 = v1->f0x38_64;
            v9 = (struct s_1418eeba0_33 *)a5;
            *(ptr_u *)local_68 = this;
            local_80 = a3;
            *(uint64_u *)local_78 = a4;
            v10 = *(uint128_u *)v9;
            *(uint8_t *)&local_68[8] = 0;
            v11 = v9->f0x10_64;
            v12 = a7;
            *(uint128_u *)local_98 = v10;
            *(uint64_u *)&local_98[16] = v11;
            *(uint32_u *)local_70 = v12;
            sub_1418f0090(0, &local_a8);
        }
    }
    return 0;
}
