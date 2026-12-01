/* sub_1417482b0 @ 0x1417482b0
 * source (likely, from 1 reporter call): ..\..\Cooking\src\TriangleMeshBuilder.cpp
 * 645 bytes, 31 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb260
 * calls:
 *   0x141748317 sub_141746e60
 *   0x141748350 sub_141748260
 *   0x141748404 (indirect)
 *   0x141748489 sub_141748dc0
 *   0x1417484a8 (indirect)
 *   0x1417484b7 sub_14176eb50
 *   0x1417484d3 sub_14176f7d0
 *   0x1417484e7 (indirect)
 *   0x1417484ed sub_141748c70
 *   0x1417484fa sub_14176fb30
 *   0x141748505 sub_141762de0
 *   0x141748515 sub_14176eb60
 * structure: 16 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x1420718b8 "Supplied NxTriangleMeshDesc::checkValid() returned %d."
 *   0x1420718f0 "..\\..\\Cooking\\src\\TriangleMeshBuilder.cpp"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i8@rax sub_1417482b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417482b0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417482b0_1) == 76, "");

struct class_142071118; /* likely: a class, its layout is in types.h; fields used here: f0x98_32, f0x9c_32, f0xfc_32, f0x100_32 */

// 0x1417482b0 sub_1417482b0 (645 bytes)
// likely: the result (heuristic)
int8_t sub_1417482b0(struct class_142071118 *a1, struct s_1417482b0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v7, v9, v11, v12, v14;
    void *v6, *v8, *v13, *v16;
    uint64_t v10, v15, v17, v18;
    uint64_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    local_78 = 0xfffffffffffffffe;
    v1 = a2->f0x0_32;
    if (v1 > 2) {
        if (a2->f0x18_64 == 0) {
            if (v1 != v1 / 3 * 3) {
                v2 = 2;
                goto L_b9;
            }
        }
        if (a2->f0x30_64 == 0 || a2->f0x28_32 > 1) {
            v3 = (uint32_t)sub_141746e60(a2) << 2;
            if (v3 == 0) {
                *(uint128_u *)local_68 = *(uint128_u *)a2;
                *(uint128_u *)local_58 = *(uint128_u *)((void *)a2 + 16);
                *(uint128_u *)local_48 = *(uint128_u *)&a2->f0x20_32;
                local_38 = *(uint128_u *)&a2->f0x30_64;
                local_28 = *(uint128_u *)&a2->f0x40_64;
                a1->f0x9c_32 = a2->f0x48_32;
                v4 = a2->f0x38_32;
                a1->f0xfc_32 = v4;
                a1->f0x100_32 = a2->f0x3c_32;
                v5 = a2->f0x20_32;
                a1->f0x98_32 = v5;
                if (v4 != 255) {
                    a1->f0x98_32 = v5 & 0xfffffffb;
                }
                if (*(uint64_u *)&local_58[8] != 0) {
                    v6 = NULL;
                } else {
                    *(uint32_u *)local_48 = *(uint32_u *)local_48 & 0xfffffffd;
                    *(uint32_u *)&local_68[12] = 12;
                    v7 = *(uint32_u *)local_68;
                    *(uint32_u *)&local_68[4] = v7 / 3;
                    v8 = *(ptr_u *)&g_1425578d0;
                    v6 = (void *)VCALL(v8, 2)(v8, (uint64_t)v7 << 2, 262) /* likely */;
                    if (v7 != 0) {
                        if (v7 < 8) {
                            v9 = 0;
                        } else {
                            v10 = 0;
                            do {
                                *(uint128_u *)(v6 + ((uint64_t)(uint32_t)v10 << 2)) = v_add32x4(((uint128_t)(uint32_t)v10 << 96) | (((uint128_t)(uint32_t)v10 << 64) | (((uint64_t)(uint32_t)v10 << 32) | (uint32_t)v10)), u128(0x300000002, 0x100000000));
                                v11 = v10 + 4;
                                *(uint128_u *)(v6 + ((uint64_t)v11 << 2)) = v_add32x4(((uint128_t)v11 << 96) | (((uint128_t)v11 << 64) | (((uint64_t)v11 << 32) | v11)), u128(0x300000002, 0x100000000));
                                v12 = (uint32_t)v10 + 8;
                                v10 = v12;
                            } while (v12 < v7 - (v7 & 7));
                            v9 = v12;
                        }
                        v13 = v6 + ((uint64_t)v9 << 2);
                        while (v9 < v7) {
                            *(uint32_u *)v13 = v9;
                            v14 = v9 + 1;
                            v9 = v14;
                            v13 = v13 + 4;
                        }
                    }
                    *(ptr_u *)&local_58[8] = v6;
                }
                v15 = sub_141748dc0(a1, local_68);
                if ((uint8_t)v15 == 0) {
                    return 0;
                }
                if (v6 != NULL) {
                    v16 = *(ptr_u *)&g_1425578d0;
                    VCALL(v16, 5)(v16, v6) /* likely */;
                }
                sub_14176eb50(shadow_1, (void *)a1 + 8);
                sub_14176f7d0(shadow_1, a1->f0xfc_32, a1->f0x100_32);
                v17 = a2->f0x40_64;
                if (v17 != 0) {
                    a1->vt->vf4(a1, v17) /* likely */;
                }
                sub_141748c70(a1);
                sub_14176fb30(shadow_1);
                v18 = sub_141762de0();
                sub_14176eb60();
                return v18;
            }
            v2 = v3;
        } else {
            v2 = 3;
        }
    } else {
        v2 = 1;
    }
L_b9:
    if (*(uint64_u *)&g_1425578c8 != 0) {
        sub_141748260(1, "..\\..\\Cooking\\src\\TriangleMeshBuilder.cpp", 41, 0, "Supplied NxTriangleMeshDesc::checkValid() returned %d.", v2, /*out rax*/ &v15) /* likely */;
        return 0;
    }
    __trap("bp");
}
