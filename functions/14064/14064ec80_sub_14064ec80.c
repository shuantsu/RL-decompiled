/* sub_14064ec80 @ 0x14064ec80
 * 703 bytes, 32 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14064ecbf sub_1405b6be0
 *   0x14064eccb sub_1405bad30
 *   0x14064ecd9 sub_1403378d0
 *   0x14064ed15 sub_14094ce20
 *   0x14064edbd sub_14094ce20
 *   0x14064ee04 sub_1406622a0
 *   0x14064ee0e sub_1403378d0
 *   0x14064ee61 sub_14094ce20
 *   0x14064ee83 sub_1406622a0
 *   0x14064ee8d sub_1403378d0
 *   0x14064eead sub_14094ce20
 *   0x14064eef3 sub_14094ce20
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7d78 g_1424f7d78 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_14064ec80(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14064ec80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14064ec80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_14064ec80_33 * */
    uint8_t _pad_0x288[692];
    union { uint32_t f0x53c_32; float f0x53c_f32; };
    union { uint32_t f0x540_32; float f0x540_f32; };
    uint8_t _pad_0x544[4];
    union { uint32_t f0x548_32; float f0x548_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064ec80_0) == 1356, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14064ec80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[876];
    union { uint32_t f0x36c_32; float f0x36c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064ec80_32) == 880, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_14064ec80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
    uint32_t f0x1b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064ec80_33) == 436, "");

struct s_14064ec80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[884];
    union { uint32_t f0x374_32; float f0x374_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064ec80_34) == 888, "");

struct s_14064ec80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[880];
    union { uint32_t f0x370_32; float f0x370_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064ec80_35) == 884, "");

// 0x14064ec80 sub_14064ec80 (703 bytes)
// likely: the result (heuristic)
int32_t sub_14064ec80(struct s_14064ec80_0 *a1, float a2)
{
    struct s_1403378d0_0 *v1;
    struct s_14064ec80_32 *v2;
    float v3, v4, v5, v8, v10, v11, v13, v14, v16, v17, v19, v20, v21, v22;
    uint32_t v6;
    struct s_14064ec80_33 *v7;
    uint128_t v9, v18;
    struct s_14064ec80_34 *v12;
    struct s_14064ec80_35 *v15;

    v1 = *(ptr_u *)&g_1424f7d78;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424f7d78 = sub_1405b6be0(u"Engine");
        sub_1405bad30();
        v1 = *(ptr_u *)&g_1424f7d78;
    }
    v2 = (struct s_14064ec80_32 *)sub_1403378d0(v1, 0);
    v3 = a1->f0x53c_f32;
    v4 = v2->f0x36c_f32;
    if (v3 > 0.0f && v4 > 0.0f) {
        if (!(as_f32((uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98)) - v3 > 0.3f)) {
            v5 = a1->f0x548_f32;
            if (a1->f0x540_f32 > v5) {
                if (0.2f > v5) {
                    if (!f32_unordered(v5, 0.0f) && !f32_lessgreater(v5, 0.0f)) {
                        v6 = 1;
                        a1->f0x548_f32 = v4;
                        return v6;
                    }
                    v7 = (struct s_14064ec80_33 *)a1->f0x280_64;
                    if (v7 != NULL) {
                        v7->f0x1a8_64 = 0;
                        v7->f0x1b0_32 = 0;
                    }
                    v8 = a1->f0x53c_f32;
                    v9 = sub_14094ce20(*(uint64_u *)&g_1424ffc98);
                    v10 = a1->f0x540_f32 - (as_f32((uint32_t)v9) - v8) * 0.7f;
                    v11 = a1->f0x548_f32;
                    a1->f0x540_f32 = v10;
                    if (!(v11 > v10)) {
                        v4 = 0.1f;
                    }
                    v6 = 0;
                    a1->f0x548_f32 = v4;
                    return v6;
                }
            }
            v12 = (struct s_14064ec80_34 *)sub_1403378d0(sub_1406622a0(), 0);
            v13 = a1->f0x540_f32;
            v14 = v12->f0x374_f32;
            if (!(v14 > v13)) {
                if (!(-0.3f > v13)) {
                    v15 = (struct s_14064ec80_35 *)sub_1403378d0(sub_1406622a0(), 0);
                    v16 = a2 + a1->f0x540_f32;
                    v17 = a1->f0x53c_f32;
                    v18 = sub_14094ce20(*(uint64_u *)&g_1424ffc98);
                    v19 = v16 - (as_f32((uint32_t)v18) - v17) * v15->f0x370_f32;
                    a1->f0x540_f32 = v19;
                    if (v19 > 0.0f) {
                        a1->f0x540_f32 = v19 - 0.002f;
                    }
                } else {
                    v20 = a1->f0x53c_f32;
                    a1->f0x540_f32 = v13 + a2 - (as_f32((uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98)) - v20) - 0.002f;
                }
            } else {
                a1->f0x540_f32 = v14 * 0.7f;
            }
            v21 = a1->f0x53c_f32;
            v22 = as_f32((uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98));
            if (!f32_unordered(v22, v21) && !f32_lessgreater(v22, v21)) {
                v6 = 1;
                return v6;
            }
            if (!(a1->f0x540_f32 > a1->f0x548_f32)) {
                a1->f0x548_f32 = v4;
                return 1;
            }
            a1->f0x548_32 = 0x3dcccccd;
            return 1;
        }
        a1->f0x540_32 = 0;
        v6 = 1;
        a1->f0x548_f32 = v4;
        return v6;
    }
    return 1;
}
