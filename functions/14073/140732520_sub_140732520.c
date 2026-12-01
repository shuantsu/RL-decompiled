/* sub_140732520 @ 0x140732520
 * 637 bytes, 27 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407325f1 sub_140380730
 *   0x1407326a6 sub_140380730
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_140732520(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140732520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140732520_32 * */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[12];
    uint64_t f0x80_64; /* struct s_140732520_33 * */
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[44];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140732520_0) == 188, "");

struct s_140732520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140732520_32) == 16, "");

struct s_140732520_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140732520_33) == 16, "");

// 0x140732520 sub_140732520 (637 bytes)
// likely: the result (heuristic)
float sub_140732520(struct s_140732520_0 *a1, void *a2, void *a3)
{
    int32_t v1, v4, v7, v12;
    struct s_140732520_32 *v2;
    uint64_t v3, v10;
    float v5, v6, v9, v13, v14, v15, v17, v20, v21, v22, v23;
    struct s_140732520_33 *v8, *v11;
    uint32_t v16, v18, v19;
    uint8_t local_98[8];
    uint32_t local_90;
    uint8_t local_88[8];
    uint32_t local_80;
    uint8_t local_78[8];
    uint32_t local_70;
    uint8_t local_68[8];
    uint32_t local_60;

    v1 = a1->f0x70_32;
    if (v1 != 0) {
        v2 = (struct s_140732520_32 *)a1->f0x68_64;
        *(uint64_u *)local_88 = v2->f0x4_64;
        if (v1 != 1) {
            local_80 = v2->f0xc_32;
            *(uint64_u *)local_98 = v2->f0x4_64;
            local_90 = v2->f0xc_32;
            if (v1 >= 2) {
                v3 = 1;
                do {
                    sub_140380730((int64_t)(int32_t)(v3 - 1) * 68 + a1->f0x68_64, (int64_t)(int32_t)v3 * 68 + a1->f0x68_64, local_88, local_98);
                    v4 = (uint32_t)v3 + 1;
                    v3 = (uint32_t)v4;
                } while (v4 < (int32_t)a1->f0x70_32);
            }
            v5 = as_f32(local_90);
            v6 = as_f32(local_80);
        } else {
            v6 = v2->f0xc_f32;
            local_80 = as_u32(v6);
            *(uint64_u *)local_98 = v2->f0x4_64;
            v5 = v2->f0xc_f32;
            local_90 = as_u32(v5);
        }
    } else {
        *(uint64_u *)local_88 = 0;
        local_80 = 0;
        local_90 = 0;
        *(uint64_u *)local_98 = 0;
        v5 = 0.0f;
        v6 = 0.0f;
    }
    v7 = a1->f0x88_32;
    if (v7 != 0) {
        v8 = (struct s_140732520_33 *)a1->f0x80_64;
        *(uint64_u *)local_78 = v8->f0x4_64;
        v9 = v8->f0xc_f32;
        local_70 = as_u32(v9);
        *(uint64_u *)local_68 = v8->f0x4_64;
        if (v7 != 1) {
            local_60 = v8->f0xc_32;
            if (v7 >= 2) {
                v10 = 1;
                do {
                    v11 = (struct s_140732520_33 *)a1->f0x80_64;
                    sub_140380730((void *)v11 + (int64_t)(int32_t)(v10 - 1) * 68, (void *)v11 + (int64_t)(int32_t)v10 * 68, local_78, local_68);
                    v12 = (uint32_t)v10 + 1;
                    v10 = (uint32_t)v12;
                } while (v12 < (int32_t)a1->f0x88_32);
                v5 = as_f32(local_90);
                v6 = as_f32(local_80);
            }
            v13 = as_f32(local_60);
            v9 = as_f32(local_70);
        } else {
            v13 = v8->f0xc_f32;
        }
        v14 = *(float_u *)local_68;
        v15 = *(float_u *)&local_68[4];
        v16 = *(uint32_u *)local_78;
        v17 = *(float_u *)&local_78[4];
    } else {
        v14 = 0.0f;
        v15 = 0.0f;
        v16 = 0;
        v17 = 0.0f;
        v13 = 0.0f;
        v9 = 0.0f;
    }
    v18 = a1->f0xb8_32;
    v19 = v18 & 0x11;
    if (((uint8_t)v18 & 8) == 0) {
        if (v19 != 16) {
            *(uint32_u *)a2 = 0;
            *(uint32_u *)a3 = 0;
        } else {
            v20 = f32_min_x86(f32_min_x86(as_f32(v16), v17), v9);
            *(float_u *)a2 = v20;
            *(float_u *)a3 = f32_max_x86(f32_max_x86(v14, v15), v13);
            v16 = as_u32(v20);
        }
    } else {
        v21 = f32_max_x86(f32_max_x86(*(float_u *)local_98, *(float_u *)&local_98[4]), v5);
        v22 = f32_min_x86(f32_min_x86(*(float_u *)local_88, *(float_u *)&local_88[4]), v6);
        if (v19 == 16) {
            v23 = f32_min_x86(f32_min_x86(as_f32(v16), v17), v9);
            v22 = f32_min_x86(v22, v23);
            v21 = f32_max_x86(v21, f32_max_x86(f32_max_x86(v14, v15), v13));
            v16 = as_u32(v23);
        }
        *(float_u *)a2 = v22;
        *(float_u *)a3 = v21;
    }
    return as_f32(v16);
}
