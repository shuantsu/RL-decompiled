/* sub_140807c60 @ 0x140807c60
 * 708 bytes, 30 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ce140
 * calls:
 *   0x140807c97 sub_140808f50
 *   0x140807d2c sub_140807c60
 *   0x140807d45 sub_14038f5c0
 *   0x140807d86 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140807dd6 sub_140324c10
 *   0x140807df1 memcpy (import)
 *   0x140807e20 sub_140324c10
 *   0x140807e42 sub_1402d7bd0
 *   0x140807e64 sub_140324c10
 *   0x140807e99 sub_140807c60
 *   0x140807eb0 sub_140324820
 *   0x140807ecf sub_1402d7bd0
 *   0x140807ef1 sub_140324c10
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140807c60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140807c60_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140807c60_2) == 16, "");

struct s_140807c60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_140807c60_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140807c60_1) == 48, "");

struct s_140807c60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140807c60_0) == 24, "");

// 0x140807c60 sub_140807c60 (708 bytes)
// likely: the result (heuristic)
uint64_t sub_140807c60(struct s_140807c60_0 *a1, struct s_140807c60_1 *a2, struct s_140807c60_2 *a3)
{
    uint64_t v1, v2, v4, v9, v11, v12, v14, v20, v21;
    void *v3, *v6, *v13;
    uint32_t v5, v8, v10;
    int32_t v7, v15, v17, v18, v19;
    float v16;
    uint64_t local_58;
    uint64_t local_48;
    uint8_t local_40[8];
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x0_64;
    if (v1 == 0) {
        if ((int32_t)a1->f0x10_32 >= 10) {
            v2 = sub_14038f5c0(200) /* likely */;
            shadow_0 = v2;
            if (v2 == 0) {
                v3 = NULL;
            } else {
                *(uint64_u *)v2 = 8;
                v3 = (void *)(v2 + 8);
                local_58 = (uint64_t)sub_140800ea0;
                eh_vector_constructor_iterator(v3, 24, 8, sub_1403002c0);
            }
            a1->f0x0_64 = (uint64_t)v3;
            local_48 = 0;
            *(uint64_u *)local_40 = 0;
            if ((void *)&local_48 == &a1->f0x8_64) {
                v4 = 0;
                v5 = 0;
                v6 = NULL;
            } else {
                v7 = a1->f0x10_32;
                *(uint32_u *)local_40 = 0;
                if (v7 < 1) {
                    v4 = 0;
                    v5 = 0;
                    v6 = NULL;
                } else {
                    *(uint32_u *)&local_40[4] = v7;
                    v6 = (void *)sub_140324c10(0, (uint32_t)(v7 << 3), 8) /* likely */;
                    local_48 = (uint64_t)v6;
                    memcpy(v6, a1->f0x8_64, (int64_t)(int32_t)a1->f0x10_32 << 3) /* likely */;
                    v8 = a1->f0x10_32;
                    *(uint32_u *)local_40 = v8;
                    v4 = v8;
                    v5 = v7;
                }
            }
            a1->f0x10_32 = 0;
            if (a1->f0x14_32 != 0) {
                a1->f0x14_32 = 0;
                v9 = a1->f0x8_64;
                if (v9 != 0) {
                    a1->f0x8_64 = sub_140324c10(v9, 0, 8) /* likely */;
                }
            }
            v10 = v4 + 1;
            *(uint32_u *)local_40 = v10;
            if ((int32_t)v10 > (int32_t)v5) {
                v11 = sub_1402d7bd0(v10, v5, 8);
                *(uint32_u *)&local_40[4] = v11;
                if (v6 != NULL || (int32_t)v11 >= 1) {
                    v6 = (void *)sub_140324c10(v6, (uint32_t)(v11 << 3), 8) /* likely */;
                    local_48 = (uint64_t)v6;
                }
            }
            v12 = (int32_t)v4;
            *(ptr_u *)(v6 + (v12 << 3)) = a2;
            if ((int32_t)v10 >= 1) {
                v13 = v6;
                v14 = v10;
                do {
                    v12 = sub_140807c60(a1, *(uint64_u *)v13, a3) /* likely */;
                    v13 = v13 + 8;
                    v14 = v14 - 1;
                } while (v14 != 0);
            }
            if (v6 != NULL) {
                v12 = sub_140324820(v6) /* likely */;
            }
            return v12;
        }
    } else {
        v15 = (uint32_t)sub_140808f50(__noarg, a3, a2);
        if (v15 != -1) {
            v16 = a3->f0xc_f32 * 0.5f;
            local_2c = as_u32(v16);
            local_38 = as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)(((uint32_t)(v15 >> 1) & 2) - 1))) * v16 + a3->f0x0_f32);
            local_34 = as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)(((uint32_t)v15 & 2) - 1))) * v16 + a3->f0x4_f32);
            local_30 = as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(((uint64_t)((uint32_t)v15 & 1) << 1) - 1))) * v16 + a3->f0x8_f32);
            v12 = sub_140807c60(v1 + (int64_t)v15 * 24, a2, &local_38) /* likely */;
            return v12;
        }
    }
    v17 = a1->f0x10_32;
    v18 = v17 + 1;
    a1->f0x10_32 = v18;
    v19 = a1->f0x14_32;
    if (v18 > v19) {
        v20 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v19, 8);
        a1->f0x14_32 = v20;
        v21 = a1->f0x8_64;
        if (v21 != 0 || (int32_t)v20 >= 1) {
            a1->f0x8_64 = sub_140324c10(v21, (uint32_t)(v20 << 3), 8) /* likely */;
        }
    }
    v12 = a1->f0x8_64;
    *(ptr_u *)(v12 + ((int64_t)v17 << 3)) = a2;
    a2->f0x28_64 = (uint64_t)a1;
    return v12;
}
