/* sub_141749a10 @ 0x141749a10
 * source (likely, from 1 reporter call): ..\..\Cooking\src\ConvexMeshBuilder.cpp
 * 613 bytes, 14 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141749a9e sub_141768eb0
 *   0x141749b80 sub_1406f8ec0
 *   0x141749b94 sub_1406f90e0
 *   0x141749bae _fpclass (import)
 *   0x141749bef sub_141748260
 *   0x141749c4e __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * strings:
 *   0x142071ae8 "..\\..\\Cooking\\src\\ConvexMeshBuilder.cpp"
 *   0x142071bd0 "ConvexMesh: Mesh has a negative volume! Is it open or do (so..."
 * interface:
 *   signature: i64@rax sub_141749a10(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141749a10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
    uint64_t f0xf4_64;
    uint32_t f0xfc_32;
    uint64_t f0x100_64;
    uint8_t _pad_0x108[184];
    union { uint32_t f0x1c0_32; float f0x1c0_f32; };
    uint32_t f0x1c4_32;
    uint32_t f0x1c8_32;
    uint32_t f0x1cc_32;
    uint32_t f0x1d0_32;
    uint32_t f0x1d4_32;
    uint32_t f0x1d8_32;
    uint32_t f0x1dc_32;
    uint32_t f0x1e0_32;
    uint32_t f0x1e4_32;
    uint32_t f0x1e8_32;
    uint32_t f0x1ec_32;
    uint32_t f0x1f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141749a10_0) == 500, "");

// 0x141749a10 sub_141749a10 (613 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141749a10(struct s_141749a10_0 *a1)
{
    void *v1;
    uint64_t v2, v4, v6, v8, v12;
    uint128_t v3, v5, v7, v9, v13;
    uint32_t v10;
    double v11;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    if (!(0.0f > a1->f0x1c0_f32)) {
        v1 = (void *)a1 + 448;
    } else {
        local_f8 = a1->f0xfc_32;
        local_f4 = a1->f0xf0_32;
        local_e8 = a1->f0x100_64;
        local_e0 = a1->f0xf4_64;
        local_d8 = 0;
        local_f0 = 12;
        local_ec = 12;
        if ((uint8_t)sub_141768eb0(&local_f8, 1.0f, &local_c8) != 0) {
            v2 = v_fconvert64to32x2((uint128_t)local_98);
            a1->f0x1c4_32 = v_fconvert64to32x2((uint128_t)local_b0);
            v3 = local_80;
            a1->f0x1d0_32 = v2;
            v4 = v_fconvert64to32x2((uint128_t)local_a8);
            a1->f0x1dc_32 = v_fconvert64to32x2(v3);
            v5 = local_90;
            a1->f0x1c8_32 = v4;
            v6 = v_fconvert64to32x2((uint128_t)local_78);
            a1->f0x1d4_32 = v_fconvert64to32x2(v5);
            v7 = local_a0;
            a1->f0x1e0_32 = v6;
            v8 = v_fconvert64to32x2((uint128_t)local_88);
            a1->f0x1cc_32 = v_fconvert64to32x2(v7);
            v9 = local_70;
            a1->f0x1d8_32 = v8;
            v10 = local_c4;
            a1->f0x1e4_32 = v_fconvert64to32x2(v9);
            a1->f0x1e8_32 = local_c8;
            a1->f0x1f0_32 = local_c0;
            a1->f0x1ec_32 = v10;
            if ((uint8_t)sub_1406f8ec0((void *)a1 + 452) == 0) {
                return NULL;
            }
            if ((uint8_t)sub_1406f90e0((void *)a1 + 488) == 0) {
                return NULL;
            }
            if (((uint32_t)_fpclass(v_fconvert32to64x2(v_fconvert64to32x2((uint128_t)local_b8))) /* likely */ & 0x207) == 0) {
                v11 = as_f64(local_b8);
                if (!(v11 >= 0.0)) {
                    sub_141748260(206, "..\\..\\Cooking\\src\\ConvexMeshBuilder.cpp", 416, 0, "ConvexMesh: Mesh has a negative volume! Is it open or do (some) faces have reversed winding\? (Taking absolute value.)");
                    v12 = local_b8;
                    v13 = *(uint128_u *)&a1->f0x1c4_32 ^ u128(0x8000000080000000, 0x8000000080000000);
                    *(uint128_u *)&a1->f0x1d4_32 = *(uint128_u *)&a1->f0x1d4_32 ^ u128(0x8000000080000000, 0x8000000080000000);
                    a1->f0x1e4_32 = a1->f0x1e4_32 ^ 0x80000000;
                    *(uint128_u *)&a1->f0x1c4_32 = v13;
                    v11 = as_f64(v12 ^ 0x8000000000000000);
                }
                a1->f0x1c0_f32 = (float)v11;
                return (void *)a1 + 448;
            }
            return NULL;
        }
        v1 = NULL;
    }
    return v1;
}
