/* sub_140cf5560 @ 0x140cf5560
 * 394 bytes, 16 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf55a7 (indirect)
 *   0x140cf55b3 (indirect)
 *   0x140cf56c8 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140cf5560(i64 a0@rcx, i64 a1@rdx)  [parameters likely, at least these (an indirect call may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cf5560_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf5560_0) == 128, "");

struct s_140cf5560_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[48];
    uint64_t f0x78_64; /* struct s_140cf5560_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf5560_1) == 128, "");

struct s_140cf5560_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140cf5560_32) == 316, "");

struct s_140cf5560_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf5560_33) == 1900, "");

struct s_140cf5560_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    union { uint32_t f0xdc_32; float f0xdc_f32; };
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf5560_34) == 232, "");

// 0x140cf5560 sub_140cf5560 (394 bytes)
// likely: that there is no result (heuristic)
void sub_140cf5560(struct s_140cf5560_0 *a1, struct s_140cf5560_1 *a2)
{
    uint64_t r8; // = r8 at entry
    void *v1, *v5, *v18, *v20;
    uint32_t v2, v9, v14, v15, v19;
    uint64_t v3, v4;
    struct s_140cf5560_32 *v6;
    bool v7;
    struct s_140cf5560_34 *v8;
    int32_t v10;
    struct s_140cf5560_33 *v11;
    int64_t v12, v13;
    float v16, v17;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;

    v1 = (void *)a1->f0x78_64;
    if (v1 == NULL) {
        v2 = 1280;
        v3 = 720;
    } else {
        v4 = VCALL(v1, 2)(v1, a2, r8, 720) /* likely */;
        v5 = (void *)a1->f0x78_64;
        v3 = (uint32_t)VCALL(v5, 3)(v5) /* likely */;
        v2 = v4;
    }
    v6 = (struct s_140cf5560_32 *)a2->f0x78_64;
    v7 = v6 == NULL;
    if (v7) {
        v8 = NULL;
    } else {
        v9 = v6->f0x128_32;
        if ((v9 >> 20) & 1) {
            v8 = NULL;
        } else {
            v10 = v6->f0x138_32;
            if (v10 < 0) {
                v8 = NULL;
            } else {
                v11 = *(ptr_u *)&g_1424fb810;
                if (v10 >= (int32_t)v11->f0x768_32 || !((v9 >> 12) & 1)) {
                    v8 = NULL;
                } else {
                    v8 = *(ptr_u *)(v11->f0x760_64 + ((int64_t)v10 << 3));
                }
            }
        }
    }
    v12 = v2;
    v13 = (uint32_t)v3;
    if (v8 == NULL) {
        v14 = 0;
        v15 = 0;
    } else {
        v16 = (float)v12;
        v17 = (float)v13;
        v14 = f32_to_i64_trunc(v16 * v8->f0xd8_f32);
        v15 = f32_to_i64_trunc(v17 * v8->f0xdc_f32);
        v12 = f32_to_i64_trunc(v16 * v8->f0xe0_f32);
        v13 = f32_to_i64_trunc(v17 * v8->f0xe4_f32);
    }
    v18 = (void *)a2->f0x40_64;
    if (v7) {
        v19 = 0;
    } else if ((v6->f0x128_8 & 4) == 0) {
        v19 = 256;
    } else {
        v19 = 0;
    }
    local_30 = v19;
    v20 = *(ptr_u *)v18;
    local_58 = v2;
    local_54 = v3;
    local_50 = v14;
    local_4c = v15;
    local_48 = v12;
    local_44 = v13;
    local_38 = 0;
    local_40 = 0;
    local_28 = 0x3f800000;
    local_2c = 0x3f800000;
    VTCALL(v20, 12)(v18, &local_58, v12, v3) /* likely */;
    return;
}
