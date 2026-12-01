/* sub_1409cb3e0 @ 0x1409cb3e0
 * 784 bytes, 38 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409cb45f (indirect)
 *   0x1409cb47d virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x1409cb48c class_141c79330::vf81
 *   0x1409cb4ae sub_1409d4e30
 *   0x1409cb592 sub_1406b8280
 * structure: 20 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_1409cb3e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409cb3e0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint64_t f0x18_64; /* struct s_1409cb3e0_34 * */
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cb3e0_0) == 40, "");

struct s_1409cb3e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* struct s_1409cb3e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cb3e0_32) == 1912, "");

struct s_1409cb3e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cb3e0_33) == 120, "");

struct s_1409cb3e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[84];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[16];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[176];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[4];
    uint64_t f0x1a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cb3e0_34) == 424, "");

// 0x1409cb3e0 sub_1409cb3e0 (784 bytes)
// likely: that there is no result (heuristic)
void sub_1409cb3e0(struct s_1409cb3e0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    struct s_1409cb3e0_32 *v1;
    struct s_1409cb3e0_33 *v2;
    void *v3;
    uint64_t v4, v19, v23;
    uint128_t v5;
    float v6, v8, v9, v10, v11, v14, v15, v21, v22, v26, v27;
    struct s_1409cb3e0_34 *v7;
    uint16_t v12, v13, v16, v17, v18, v25;
    int32_t v20;
    uint8_t v24;
    uint8_t local_c8[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    a1->f0x8_64 = 0;
    if (a1->f0x18_64 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 != NULL) {
        v2 = (struct s_1409cb3e0_33 *)v1->f0x770_64;
        if (v2 != NULL) {
            v3 = (void *)v2->f0x70_64;
            if (v3 != NULL) {
                VCALL(v3, 3)(v3) /* likely */;
            }
        }
    }
    v4 = AK__WriteBytesCount__Bytes();
    v5 = class_141c79330__vf81((struct class_141c79330 *)a1->f0x18_64);
    sub_1409d4e30(a1->f0x18_64, local_c8, &shadow_0, __noarg, 0);
    v6 = as_f32((uint32_t)v5) * a1->f0x14_f32;
    v7 = (struct s_1409cb3e0_34 *)a1->f0x18_64;
    v8 = as_f32(shadow_0);
    v9 = as_f32((uint32_t)v5) * a1->f0x10_f32;
    v10 = v6 * a1->f0x24_f32;
    v11 = (as_f32((uint32_t)v_sitof32x4((uint128_t)v7->f0xe4_32)) + a1->f0x20_f32) * v9;
    if (*(uint16_u *)a2 == 0) {
        return;
    }
    do {
        if (a3 != NULL) {
            v12 = *(uint16_u *)a2;
            if (v12 != *(uint16_u *)a3) {
                v13 = v12;
            } else {
                v14 = a1->f0xc_f32;
                do {
                    a2 = a2 + 2;
                    v15 = f32_max_x86(v14, v6 * v8 + v10);
                    a1->f0xc_f32 = v15;
                    v16 = *(uint16_u *)a2;
                    v14 = v15;
                } while (v16 == *(uint16_u *)a3);
                v13 = v16;
            }
            if (v13 == 0) break;
        }
        v17 = *(uint16_u *)a2;
        a2 = a2 + 2;
        if (v7->f0xd0_32 == 0) {
            if (v17 < (int32_t)v7->f0x198_32) {
                if (*(uint32_u *)(v7->f0x60_64 + (uint64_t)v17 * 24 + 12) != 0) {
                    v18 = v17;
                } else if (v17 > 31) {
                    v18 = 127;
                } else {
                    v18 = v17;
                }
            } else {
                v18 = 127;
            }
        } else {
            v19 = sub_1406b8280((void *)v7 + 128, v17);
            if (v19 != 0) {
                v18 = *(uint16_u *)v19;
            } else {
                v18 = 127;
            }
        }
        v20 = v18 + (uint32_t)v4;
        if (v20 >= (int32_t)v7->f0x68_32) {
            v21 = 0.0f;
            v22 = 0.0f;
        } else {
            v23 = v7->f0x60_64 + (int64_t)v20 * 24;
            v24 = *(uint8_t *)(v23 + 16);
            if (v24 >= (int32_t)v7->f0x78_32 || *(uint64_u *)(v7->f0x70_64 + ((uint64_t)v24 << 3)) == 0) {
                v21 = 0.0f;
                v22 = 0.0f;
            } else {
                v22 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v7->f0x1a0_64 + ((int64_t)(v20 / (int32_t)v7->f0x198_32) << 2))));
                v21 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v23 + 8)));
                if (f32_unordered(v22, 0.0f) || f32_lessgreater(v22, 0.0f)) goto L_b29;
            }
        }
        if (v17 == 10) {
            v22 = v8;
        }
    L_b29:
        v25 = *(uint16_u *)a2;
        v26 = v21 * v9;
        if (v25 != 32 && v25 != 9 && (v25 != 0 || a4 == 0)) {
            v26 = v26 + v11;
        }
        v27 = a1->f0xc_f32;
        a1->f0x8_f32 = v26 + a1->f0x8_f32;
        a1->f0xc_f32 = f32_max_x86(v27, v10 + v22 * v6);
    } while (*(uint16_u *)a2 != 0);
    return;
}
