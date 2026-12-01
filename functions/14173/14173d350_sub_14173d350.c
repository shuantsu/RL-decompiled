/* sub_14173d350 @ 0x14173d350
 * 447 bytes, 26 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173d457 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14173d4c2 sub_14173d740
 *   0x14173d4dc sub_14173d620
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14173d350(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14173d350_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14173d350_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint8_t f0x44_8;
            uint8_t f0x45_8;
            uint8_t f0x46_8;
            uint8_t _pad_0x47[13];
            union { uint32_t f0x54_32; float f0x54_f32; };
            union { uint32_t f0x58_32; float f0x58_f32; };
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            union { uint32_t f0x68_32; float f0x68_f32; };
            uint8_t f0x6c_8;
            uint8_t _pad_0x6d[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[108];
            uint32_t f0x6c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173d350_0) == 112, "");

struct s_14173d350_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14173d350_32 * */
    uint64_t f0x8_64; /* struct s_14173d350_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173d350_2) == 16, "");

struct s_14173d350_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64; /* struct s_14173d350_32 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173d350_32) == 32, "");

// 0x14173d350 sub_14173d350 (447 bytes)
// likely: that there is no result (heuristic)
void sub_14173d350(struct s_14173d350_0 *a1, uint128_t a2, struct s_14173d350_2 *a3)
{
    uint32_t v1, v14;
    float v2;
    uint128_t v3, v5;
    int32_t v4;
    uint64_t v6;
    uint8_t v7, v9, v10, v12;
    int8_t v8;
    struct s_14173d350_32 *v11;
    void *v13;
    uint8_t local_38[8];

    v1 = a1->f0x64_32;
    v2 = as_f32((uint32_t)a2) * a1->f0x58_f32 + a1->f0x68_f32;
    v3 = insert128(a2, as_u32(v2), 0, 32);
    v4 = f32_to_i32_trunc(v2);
    if (v4 != INT32_MIN) {
        if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v4)), v2)) {
            v5 = v_shuffle32x4(v3, v3, 0, 4, 1, 5);
            v3 = v_sitof32x4((uint128_t)(v4 - ((uint32_t)(((uint8_t)((int128_t)v5 < 0) << 3) | (((uint8_t)((v5 >> 95) & 1) << 2) | (((uint8_t)((v5 >> 63) & 1) << 1) | ((v5 >> 31) & 1)))) & 1)));
        }
    }
    a1->f0x68_f32 = v2 - as_f32((uint32_t)v3);
    a1->f0x64_32 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v3)) + v1;
    for (;;) {
        v6 = a1->f0x38_64;
        if (v6 == 0 && (a1->f0x6c_8 & 4) == 0) break;
        if (a1->f0x60_32 >= a1->f0x64_32) break;
        v7 = a1->f0x6c_8 & 2;
        *(uint16_u *)local_38 = 0xff00;
        if (v7 != 0 && v6 != 0) {
            v8 = a1->f0x44_8;
            if (v8 <= -1) {
                v9 = v8 & 0xf0;
                if (v9 != 240) {
                    v10 = a1->f0x46_8;
                    *(uint8_t *)&local_38[1] = v8 & 0xf;
                    *(uint8_t *)&local_38[4] = a1->f0x45_8;
                    *(uint8_t *)local_38 = v9;
                    *(uint8_t *)&local_38[5] = v10;
                    if (v9 == 144) {
                        *(uint8_t *)local_38 = v10 == 0 ? 128 : (uint32_t)v9;
                    }
                    v11 = (struct s_14173d350_32 *)AK__MemoryMgr__Malloc(0, 32) /* likely */;
                    if (v11 != NULL) {
                        v11->f0x0_64 = *(uint64_u *)local_38;
                        v11->f0xc_64 = 0;
                        v11->f0x8_32 = __undef32();
                        v11->f0x18_64 = 0;
                        v11->f0xc_f32 = (float)(int64_t)(uint64_t)(a1->f0x60_32 - v1) * a1->f0x54_f32;
                        v11->f0x10_32 = a1->f0x5c_32;
                        if (a3->f0x8_64 != 0) {
                            *(ptr_u *)(a3->f0x0_64 + 24) = v11;
                        } else {
                            a3->f0x8_64 = (uint64_t)v11;
                        }
                        a3->f0x0_64 = (uint64_t)v11;
                    }
                }
            }
        }
        v12 = a1->f0x6c_32;
        if ((v12 & 2) == 0 || (a1->f0x38_64 == 0 && (v12 & 4) == 0)) break;
        v13 = (void *)a1 + 32;
        sub_14173d740(v13);
        if (a1->f0x38_64 == 0 && (a1->f0x6c_8 & 4) != 0) {
            sub_14173d620(v13, 1);
        }
        v14 = a1->f0x60_32 + a1->f0x40_32;
        a1->f0x5c_32 = a1->f0x5c_32 + 1;
        a1->f0x60_32 = v14;
    }
    return;
}
