/* sub_14173c860 @ 0x14173c860
 * 592 bytes, 29 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173c898 sub_14105ab00
 *   0x14173c915 sub_14173c1d0
 *   0x14173c93a sub_14173d350
 *   0x14173ca18 sub_14105a9e0
 *   0x14173ca29 void AK::MemoryMgr::Free(int, void*)
 *   0x14173ca8f sub_14105ab70
 *   0x14173ca97 sub_14105ab70
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 * interface:
 *   signature: void sub_14173c860(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14105a9e0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_14173c860_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[404];
            uint32_t f0x194_32;
            uint32_t f0x198_32;
            uint8_t f0x19c_8;
            uint8_t _pad_0x19d[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[412];
            uint32_t f0x19c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173c860_0) == 416, "");

struct s_14105a9e0_1; /* likely: accessed elsewhere (types.h) */

struct s_14173c860_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[4];
    uint8_t f0x5_8;
    uint8_t _pad_0x6[6];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173c860_32) == 32, "");

// 0x14173c860 sub_14173c860 (592 bytes)
// likely: that there is no result (heuristic)
void sub_14173c860(struct s_14173c860_0 *a1, struct s_14105a9e0_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v13, v15;
    uint128_t v6;
    float v7;
    struct s_14173c860_32 *v8;
    uint8_t v9;
    uint64_t v10;
    double v11, v12;
    uint16_t v14;
    uint8_t local_68[16];

    if ((a1->f0x19c_8 & 1) != 0) {
        return;
    }
    sub_14105ab00(a1);
    v1 = a1->f0x194_32;
    v2 = a1->f0x19c_32;
    v3 = a1->f0x198_32;
    v4 = v1 < a3 ? v1 : a3;
    a1->f0x194_32 = v1 - v4;
    if (v3 == -1) {
        v5 = v3;
    } else if (v3 < v4) {
        v5 = 0;
    } else {
        v5 = v3 - v4;
    }
    v6 = v_sitof32x4((uint128_t)(a3 - v4));
    v7 = as_f32((uint32_t)v6) * (999.99994f / (float)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74);
    if (f32_lessgreater(v7, 0.0f)) {
        if ((uint8_t)sub_14173c1d0(a1, 0) != 0) {
            *(uint128_u *)local_68 = 0;
            sub_14173d350((void *)a1 + 272, insert128(v6, as_u32(v7), 0, 32), local_68);
            v8 = *(ptr_u *)&local_68[8];
            v9 = (uint8_t)(v2 >> 1) & 1;
            while (v8 != NULL) {
                v10 = v8->f0x18_64;
                if (v10 != 0) {
                    *(uint64_u *)&local_68[8] = v10;
                } else {
                    *(uint64_u *)&local_68[8] = 0;
                    *(uint64_u *)local_68 = 0;
                }
                v8->f0x18_64 = 0;
                v11 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v8->f0xc_32)) * (double)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74 * 0.001;
                if (!(v11 > 0.0)) {
                    v12 = -0.5;
                } else {
                    v12 = 0.5;
                }
                v13 = f64_to_i32_trunc(v12 + v11);
                if (v5 != -1) {
                    v9 = v13 >= v5;
                }
                if (v8->f0x0_8 != 144 || v8->f0x5_8 == 0 || v9 == 0) {
                    v14 = a1->f0x19c_32;
                    sub_14105a9e0(a1, a2, v8, v13 + v4, v8->f0x10_32, (uint8_t)(v14 >> 1) & 1, (uint8_t)(v14 >> 2) & 1);
                    a1->f0x19c_32 = a1->f0x19c_32 & 0xfffffffb;
                }
                AK__MemoryMgr__Free(0) /* likely */;
                v8 = *(ptr_u *)&local_68[8];
            }
        }
    }
    if (v5 != -1) {
        v15 = a1->f0x19c_32;
        a1->f0x198_32 = 0;
        if (((uint8_t)v15 & 2) == 0) {
            a1->f0x19c_32 = v15 | 2;
            sub_14105ab70(a1);
        }
    }
    sub_14105ab70(a1);
    return;
}
