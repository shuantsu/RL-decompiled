/* sub_1418aab70 @ 0x1418aab70
 * 651 bytes, 21 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418aac0b sub_14180a860
 *   0x1418aac39 sub_1418a4520
 *   0x1418aac95 (indirect)
 *   0x1418aad0e (indirect)
 *   0x1418aad8b sub_14180a860
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1418aab70(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418aab70_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1232];
            uint64_t f0x4d0_64; /* struct s_1418aab70_32 * */
            uint64_t f0x4d8_64;
            uint32_t f0x4e0_32;
            uint8_t _pad_0x4e4[240];
            union { uint32_t f0x5d4_32; float f0x5d4_f32; };
            union { uint32_t f0x5d8_32; float f0x5d8_f32; };
            union { uint32_t f0x5dc_32; float f0x5dc_f32; };
            union { uint32_t f0x5e0_32; float f0x5e0_f32; };
            union { uint32_t f0x5e4_32; float f0x5e4_f32; };
            union { uint32_t f0x5e8_32; float f0x5e8_f32; };
            uint8_t _pad_0x5ec[112];
            union { uint32_t f0x65c_32; float f0x65c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1248];
            uint64_t f0x4e0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418aab70_0) == 1632, "");

struct s_14180a490_0; /* likely: accessed elsewhere (types.h) */

struct s_1418aab70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1080];
    uint32_t f0x438_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418aab70_32) == 1084, "");

struct s_1418aab70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1418aab70_33 * */
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418aab70_33) == 18, "");

// 0x1418aab70 sub_1418aab70 (651 bytes)
// likely: that there is no result (heuristic)
void sub_1418aab70(struct s_1418aab70_0 *a1, struct s_14180a490_0 *a2)
{
    float v1, v2, v3, v4, v5, v6, v19, v20, v21, v22, v23;
    struct s_1418aab70_32 *v7;
    uint128_t v8;
    uint64_t v9, v14;
    struct s_1418aab70_33 *v10;
    void *v11, *v13, *v15, *v16, *v17, *v18, *v25;
    int32_t v12, v24, v26;
    uint8_t local_88[16];
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[16];
    uint8_t local_60[8];
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a1->f0x65c_f32;
    v2 = a1->f0x5d8_f32 - v1;
    v3 = a1->f0x5dc_f32 - v1;
    v4 = a1->f0x5e0_f32 + v1;
    v5 = a1->f0x5e4_f32 + v1;
    v6 = a1->f0x5e8_f32 + v1;
    local_58 = as_u32(a1->f0x5d4_f32 - v1);
    local_54 = as_u32(v2);
    local_50 = as_u32(v3);
    local_4c = as_u32(v4);
    local_48 = as_u32(v5);
    local_44 = as_u32(v6);
    sub_14180a860(a2, &local_58, 0xff00ffff, 0);
    v7 = (struct s_1418aab70_32 *)a1->f0x4d0_64;
    a1->f0x4d8_64 = 0;
    a1->f0x4e0_32 = 0xffffffff;
    if (v7->f0x438_32 != 0) {
        sub_1418a4520((void *)a1 + 1232);
    }
    v8 = *(uint128_u *)&a1->f0x4d0_64;
    v9 = a1->f0x4e0_64;
    *(uint128_u *)local_70 = v8;
    v10 = (struct s_1418aab70_33 *)(uint64_t)v_shuffle8x16(v8, v8, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    *(uint64_u *)local_60 = v9;
    if (v10 == NULL) {
        return;
    }
    v11 = *(ptr_u *)local_70;
    v12 = *(uint32_u *)local_60;
    for (;;) {
        if (v10->f0x10_16 != 0) {
            v13 = (void *)v10->f0x0_64;
            if (VCALL(v13, 2)(v13) /* likely */ != 0) {
                local_78 = 0xff7fffff;
                *(uint64_u *)local_88 = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_88[8] = 0xff7fffff7f7fffff;
                v14 = v13 == NULL ? 0 : (uint64_t)v13 - 128;
                local_74 = 0xff7fffff;
                v15 = *(ptr_u *)(v14 + 96);
                v16 = *(ptr_u *)(v14 + 88);
                while (v16 != v15) {
                    v17 = *(ptr_u *)v16;
                    *(uint64_u *)local_70 = 0x7f7fffff7f7fffff;
                    *(uint64_u *)&local_70[8] = 0xff7fffff7f7fffff;
                    *(uint32_u *)local_60 = 0xff7fffff;
                    *(uint32_u *)&local_60[4] = 0xff7fffff;
                    v18 = (void *)(v17 == NULL ? 0 : (uint64_t)v17 - 8);
                    VCALL(v18, 134)(v18, local_70) /* likely */;
                    v16 = v16 + 8;
                    v19 = f32_min_x86(*(float_u *)&local_70[4], *(float_u *)&local_88[4]);
                    *(float_u *)local_88 = f32_min_x86(*(float_u *)local_70, *(float_u *)local_88);
                    v20 = *(float_u *)&local_70[8];
                    *(float_u *)&local_88[4] = v19;
                    v21 = f32_max_x86(*(float_u *)&local_70[12], *(float_u *)&local_88[12]);
                    *(float_u *)&local_88[8] = f32_min_x86(v20, *(float_u *)&local_88[8]);
                    v22 = *(float_u *)local_60;
                    *(float_u *)&local_88[12] = v21;
                    v23 = f32_max_x86(*(float_u *)&local_60[4], as_f32(local_74));
                    local_78 = as_u32(f32_max_x86(v22, as_f32(local_78)));
                    local_74 = as_u32(v23);
                }
                sub_14180a860(a2, local_88, 0xff000000, 0);
            }
        }
        v10 = (struct s_1418aab70_33 *)v10->f0x8_64;
        if (v10 != NULL) continue;
        v24 = v12 + 1;
        if (v24 > 127) {
            return;
        }
        v12 = v24;
        for (;;) {
            v25 = v11 + ((int64_t)v12 << 3);
            if (*(uint64_u *)v25 != 0) break;
            v26 = v12 + 1;
            if (v26 >= 128) {
                return;
            }
            v12 = v26;
        }
        if (v12 <= 127) {
            v10 = *(ptr_u *)v25;
            if (v10 != NULL) continue;
        }
        return;
    }
}
