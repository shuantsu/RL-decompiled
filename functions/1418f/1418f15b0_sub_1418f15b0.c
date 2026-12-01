/* sub_1418f15b0 @ 0x1418f15b0
 * 748 bytes, 29 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f1613 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x1418f187c void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1418f1889 __security_check_cookie
 * structure: 14 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423ad308 g_1423ad308 read|addr|indexed 4
 * interface:
 *   signature: void sub_1418f15b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418f15b0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f15b0_2) == 16, "");

struct s_1418f15b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f15b0_0) == 36, "");

// 0x1418f15b0 sub_1418f15b0 (748 bytes)
// likely: that there is no result (heuristic)
void sub_1418f15b0(struct s_1418f15b0_0 *a1, void *a2, struct s_1418f15b0_2 *a3)
{
    uint64_t v1, v8, v10, v21;
    uint32_t v2, v3, v6, v11, v12, v13, v14, v16, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42;
    uint8_t v4, v15;
    float v5, v7, v9, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    uint64_t local_78;
    uint32_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    local_78 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
    eh_vector_constructor_iterator(&local_60, 8, 4, sub_1402d4060);
    if (*(uint32_u *)g_1423ad308 > 1) {
        v1 = 0;
        v2 = 0;
    } else {
        v3 = 0;
        for (;;) {
            v1 = v3 + 1;
            if (*(uint32_u *)(g_1423ad308 + (v1 << 2)) < 2) {
                v3 = v1;
            } else {
                break;
            }
        }
        if (v3 == -1) {
            v2 = 0;
        } else {
            v2 = *(uint32_u *)(g_1423ad308 + ((uint64_t)v3 << 2));
        }
    }
    v4 = 0;
    v5 = as_f32(local_68);
    v6 = 0;
    v7 = as_f32(local_68);
    v8 = (uint64_t)&local_5c;
    v9 = as_f32(local_68);
    v10 = 4;
    do {
        if (v4 == 0) {
            v7 = a1->f0x18_f32 / as_f32((uint32_t)v_sitof32x4((uint128_t)rol32(1, (uint8_t)v1 & 0x1f)));
            if (v2 == 1) {
                v11 = 0;
                v12 = 0;
            } else {
                v13 = 1 - v2;
                v14 = 0;
                v12 = 0;
                v11 = 0;
                do {
                    v15 = (uint8_t)v14 & 0x1f;
                    v12 = v12 | shl32(v13 & 1, v15);
                    v16 = v13 >> 2;
                    v11 = v11 | shl32(v13 & 2, v15);
                    v13 = v16;
                    v14 = v14 + 1;
                } while (v13 != 0);
            }
            v17 = v7 * 0.5f;
            v5 = (float)(int64_t)(uint64_t)(v11 >> 1) * v7 + (v17 - a1->f0x10_f32);
            v9 = v17 - a1->f0x14_f32 + (float)(int64_t)(uint64_t)v12 * v7;
            v4 = 1;
        }
        if (((uint8_t)v6 & 2) == 0) {
            v18 = 0.0f;
        } else {
            v18 = v7;
        }
        *(float_u *)(v8 - 4) = v18 + v5;
        if (((uint8_t)v6 & 1) == 0) {
            v19 = 0.0f;
        } else {
            v19 = v7;
        }
        *(float_u *)v8 = v19 + v9;
        v6 = v6 + 1;
        v8 = v8 + 8;
        v10 = v10 - 1;
    } while (v10 != 0);
    v20 = *(float_u *)a2;
    v21 = a1->f0x20_32;
    v22 = as_f32(local_5c);
    v23 = as_f32(local_54);
    v24 = *(float_u *)(a2 + (v21 << 2));
    v25 = as_f32(local_50);
    v26 = as_f32(local_44);
    v27 = as_f32(local_60) * v20;
    a3->f0x0_32 = 0;
    a3->f0x4_32 = 1;
    a3->f0x8_32 = 2;
    a3->f0xc_32 = 3;
    v28 = v22 * v24 + v27;
    v29 = v23 * v24 + as_f32(local_58) * v20;
    v30 = v25 * v20 + as_f32(local_4c) * v24;
    v31 = v26 * v24 + as_f32(local_48) * v20;
    v32 = 0;
    do {
        if (!(v28 > v29)) {
            v21 = (v21 & 0xffffffffffffff00) | 1;
        } else {
            v33 = a3->f0x4_32;
            v34 = a3->f0x0_32;
            a3->f0x0_32 = v33;
            a3->f0x4_32 = v34;
            v21 = ((uint64_t)v33 & 0xffffffffffffff00) | 0;
            v35 = as_u32(v28);
            v28 = v29;
            v29 = as_f32(v35);
        }
        if (v29 > v30) {
            v36 = a3->f0x8_32;
            v37 = a3->f0x4_32;
            a3->f0x4_32 = v36;
            a3->f0x8_32 = v37;
            v21 = ((uint64_t)v36 & 0xffffffffffffff00) | 0;
            v38 = as_u32(v29);
            v29 = v30;
            v30 = as_f32(v38);
        }
        if (!(v30 > v31)) {
            if ((uint8_t)v21 != 0) break;
        } else {
            v39 = a3->f0x8_32;
            v40 = a3->f0xc_32;
            a3->f0x8_32 = v40;
            a3->f0xc_32 = v39;
            v21 = v40;
            v41 = as_u32(v31);
            v31 = v30;
            v30 = as_f32(v41);
        }
        v42 = v32 + 1;
        v32 = v42;
    } while (v32 < 4);
    eh_vector_destructor_iterator(&local_60, 8, 4, AK__TempAlloc__DumpTempAllocsToFile);
    return;
}
