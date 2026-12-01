/* sub_140cf2790 @ 0x140cf2790
 * 466 bytes, 21 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf27f7 (indirect)
 *   0x140cf2803 (indirect)
 *   0x140cf291f (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140cf2790(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cf2790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[68];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf2790_0) == 128, "");

struct s_140cf2790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[48];
    uint64_t f0x78_64; /* struct s_140cf2790_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf2790_32) == 128, "");

struct s_140cf2790_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[296];
            uint8_t f0x128_8;
            uint8_t _pad_0x129[15];
            uint32_t f0x138_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[296];
            uint32_t f0x128_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf2790_33) == 316, "");

struct s_140cf2790_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf2790_34) == 1900, "");

struct s_140cf2790_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    union { uint32_t f0xdc_32; float f0xdc_f32; };
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf2790_35) == 232, "");

// 0x140cf2790 sub_140cf2790 (466 bytes)
// likely: that there is no result (heuristic)
void sub_140cf2790(struct s_140cf2790_0 *a1)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    uint64_t v1, v6, v7;
    int32_t v2, v13, v24;
    void *v3, *v8, *v21, *v23;
    struct s_140cf2790_32 *v4;
    uint32_t v5, v12, v17, v18, v22;
    struct s_140cf2790_33 *v9;
    bool v10;
    struct s_140cf2790_35 *v11;
    struct s_140cf2790_34 *v14;
    int64_t v15, v16;
    float v19, v20;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;

    if ((int32_t)a1->f0x30_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (void *)a1->f0x78_64;
        v4 = *(ptr_u *)(v1 + a1->f0x28_64);
        if (v3 == NULL) {
            v5 = 1280;
            v6 = 720;
        } else {
            v7 = VCALL(v3, 2)(v3, rdx, r8, 720) /* likely */;
            v8 = (void *)a1->f0x78_64;
            v6 = (uint32_t)VCALL(v8, 3)(v8) /* likely */;
            v5 = v7;
        }
        v9 = (struct s_140cf2790_33 *)v4->f0x78_64;
        v10 = v9 == NULL;
        if (v10) {
            v11 = NULL;
        } else {
            v12 = v9->f0x128_32;
            if ((v12 >> 20) & 1) {
                v11 = NULL;
            } else {
                v13 = v9->f0x138_32;
                if (v13 < 0) {
                    v11 = NULL;
                } else {
                    v14 = *(ptr_u *)&g_1424fb810;
                    if (v13 >= (int32_t)v14->f0x768_32 || !((v12 >> 12) & 1)) {
                        v11 = NULL;
                    } else {
                        v11 = *(ptr_u *)(v14->f0x760_64 + ((int64_t)v13 << 3));
                    }
                }
            }
        }
        v15 = v5;
        v16 = (uint32_t)v6;
        if (v11 == NULL) {
            v17 = 0;
            v18 = 0;
        } else {
            v19 = (float)v15;
            v20 = (float)v16;
            v17 = f32_to_i64_trunc(v19 * v11->f0xd8_f32);
            v18 = f32_to_i64_trunc(v20 * v11->f0xdc_f32);
            v15 = f32_to_i64_trunc(v19 * v11->f0xe0_f32);
            v16 = f32_to_i64_trunc(v20 * v11->f0xe4_f32);
        }
        v21 = (void *)v4->f0x40_64;
        if (v10 || (v9->f0x128_8 & 4) != 0) {
            v22 = 0;
        } else {
            v22 = 256;
        }
        local_40 = v22;
        v23 = *(ptr_u *)v21;
        local_68 = v5;
        local_64 = v6;
        local_60 = v17;
        local_5c = v18;
        local_58 = v15;
        local_54 = v16;
        local_48 = 0;
        local_50 = 0;
        local_38 = 0x3f800000;
        local_3c = 0x3f800000;
        VTCALL(v23, 12)(v21, &local_68, v15, v6) /* likely */;
        v24 = v2 + 1;
        v1 = v1 + 8;
        rdx = __clobbered_rdx;
        r8 = __clobbered_r8;
        v2 = v24;
    } while (v2 < (int32_t)a1->f0x30_32);
    return;
}
