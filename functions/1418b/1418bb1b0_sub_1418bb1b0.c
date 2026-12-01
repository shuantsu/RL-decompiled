/* sub_1418bb1b0 @ 0x1418bb1b0
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\ContactBoxMeshICE.cpp
 * 938 bytes, 22 blocks, 198 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418bb214 sub_1417bd820
 *   0x1418bb23b sub_1417bd820
 *   0x1418bb318 sub_1417bd820
 *   0x1418bb3d9 sub_1418006b0
 *   0x1418bb40c sub_141748260
 *   0x1418bb459 sub_1418bad40
 *   0x1418bb469 sub_1417bd820
 *   0x1418bb4d9 sub_1417f29c0
 *   0x1418bb4e7 sub_1417f2ca0
 *   0x1418bb51e sub_1418bb560
 *   0x1418bb545 __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142071bb0 "Opcode is not OK."
 *   0x14209a5e8 "..\\..\\Core\\Common\\src\\ContactBoxMeshICE.cpp"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_1418bb1b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418bad40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1418bb1b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_1418bb1b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bb1b0_1) == 480, "");

struct s_1418bb1b0_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[704];
            uint8_t f0x2c0_8;
            uint8_t _pad_0x2c1[23];
            uint64_t f0x2d8_64; /* struct s_1418bb1b0_36 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[704];
            uint32_t f0x2c0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bb1b0_3) == 736, "");

struct s_141875d50_0; /* likely: accessed elsewhere (types.h) */

struct s_1418bb1b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint32_t f0x1e0_32;
    uint32_t f0x1e4_32;
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bb1b0_0) == 492, "");

struct s_1418bb1b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1418006b0_3 * */
    uint8_t _pad_0x58[164];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bb1b0_32) == 256, "");

struct s_1418bb1b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bb1b0_33) == 48, "");

struct s_1418bb1b0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bb1b0_34) == 36, "");

struct s_1418bb1b0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bb1b0_35) == 48, "");

struct s_1418006b0_3; /* likely: accessed elsewhere (types.h) */

struct s_1418bb1b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bb1b0_36) == 16, "");

struct s_1418bb1b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bb1b0_37) == 48, "");

// 0x1418bb1b0 sub_1418bb1b0 (938 bytes)
// likely: that there is no result (heuristic)
void sub_1418bb1b0(struct s_1418bb1b0_0 *a1, struct s_1418bb1b0_1 *a2, struct s_141875d50_0 *a3, struct s_1418bb1b0_3 *a4)
{
    struct s_1418bb1b0_33 *v1;
    uint32_t v2, v3, v4, v6, v7, v9, v10, v14, v17, v18, v19;
    struct s_1418bb1b0_34 *v5;
    struct s_1418bb1b0_35 *v8;
    struct s_1418bb1b0_32 *v11;
    struct s_1418bb1b0_36 *v12;
    bool v13;
    void *v15;
    struct s_1418bb1b0_37 *v16;
    uint32_t local_208;
    uint32_t local_204;
    uint32_t local_200;
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint128_t local_1f0;
    uint128_t local_1e0;
    uint32_t local_1d0;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint8_t local_1b0[8];
    uint8_t local_1a8[8];
    uint8_t local_1a0[8];
    uint8_t local_198[8];
    uint32_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint8_t local_148[96];
    uint8_t local_e8[96];

    if (*(uint32_u *)(a2->f0x1d8_64 + 252) == 255) {
        return;
    }
    v1 = (struct s_1418bb1b0_33 *)sub_1417bd820(a1);
    v2 = v1->f0x24_32;
    v3 = v1->f0x28_32;
    v4 = v1->f0x2c_32;
    a4->f0x2c0_32 = a4->f0x2c0_32 & 0xfffffffc;
    a4->f0x2c0_32 = a4->f0x2c0_32 | 0x10;
    v5 = (struct s_1418bb1b0_34 *)sub_1417bd820(a1);
    v6 = a1->f0x1e4_32;
    local_1bc = a1->f0x1e0_32;
    v7 = a1->f0x1e8_32;
    local_1c8 = v2;
    local_1c4 = v3;
    local_1c0 = v4;
    local_1b4 = v7;
    local_1b8 = v6;
    if (v5 == NULL) {
        *(ptr_u *)local_1b0 = v5;
        *(ptr_u *)local_1a0 = v5;
        *(uint32_u *)local_1a0 = 0x3f800000;
        *(uint32_u *)local_1b0 = 0x3f800000;
        *(ptr_u *)local_1a8 = v5;
        *(ptr_u *)local_198 = v5;
        local_190 = 0x3f800000;
    } else {
        *(uint32_u *)local_1b0 = v5->f0x0_32;
        *(uint32_u *)&local_1a8[4] = v5->f0x4_32;
        *(uint32_u *)local_198 = v5->f0x8_32;
        *(uint32_u *)&local_1b0[4] = v5->f0xc_32;
        *(uint32_u *)local_1a0 = v5->f0x10_32;
        *(uint32_u *)&local_198[4] = v5->f0x14_32;
        *(uint32_u *)local_1a8 = v5->f0x18_32;
        *(uint32_u *)&local_1a0[4] = v5->f0x1c_32;
        local_190 = v5->f0x20_32;
    }
    v8 = (struct s_1418bb1b0_35 *)sub_1417bd820(a2);
    local_188 = v8->f0x0_32;
    local_178 = v8->f0x4_32;
    local_168 = v8->f0x8_32;
    local_184 = v8->f0xc_32;
    local_174 = v8->f0x10_32;
    local_164 = v8->f0x14_32;
    local_180 = v8->f0x18_32;
    local_170 = v8->f0x1c_32;
    local_160 = v8->f0x20_32;
    v9 = v8->f0x2c_32;
    v10 = v8->f0x28_32;
    v11 = (struct s_1418bb1b0_32 *)a2->f0x1d8_64;
    local_158 = v8->f0x24_32;
    local_154 = v10;
    local_150 = v9;
    local_15c = 0;
    local_16c = 0;
    local_17c = 0;
    local_14c = 0x3f800000;
    if ((uint8_t)sub_1418006b0((void *)a4 + 696, (void *)a4 + 1048, &local_1c8, v11->f0x50_64, 0, &local_188) != 0) {
        if ((a4->f0x2c0_8 & 4) == 0) {
            return;
        }
        v12 = (struct s_1418bb1b0_36 *)a4->f0x2d8_64;
        v13 = v12 == NULL;
        if (v13) {
            v14 = 0;
        } else {
            v14 = v12->f0x4_32;
        }
        if (v13) {
            v15 = NULL;
        } else {
            v15 = (void *)v12->f0x8_64;
        }
        if (v14 == 1) {
            if ((uint8_t)sub_1418bad40(a1, a2, v15, a3) != 0) {
                return;
            }
        }
        v16 = (struct s_1418bb1b0_37 *)sub_1417bd820(a1);
        local_208 = v16->f0x24_32;
        local_204 = v16->f0x28_32;
        local_200 = v16->f0x2c_32;
        local_1f0 = *(uint128_u *)v16;
        v17 = a1->f0x1e0_32;
        local_1e0 = *(uint128_u *)((void *)v16 + 16);
        v18 = v16->f0x20_32;
        v19 = a1->f0x1e4_32;
        local_1fc = v17;
        local_1f4 = a1->f0x1e8_32;
        local_1f8 = v19;
        local_1d0 = v18;
        sub_1417f29c0(&local_208, local_e8);
        sub_1417f2ca0(&local_208, local_148);
        sub_1418bb560(a4, v14, v15, a1, a2, a3, &local_208, local_e8, local_148);
    } else {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(4, "..\\..\\Core\\Common\\src\\ContactBoxMeshICE.cpp", 742, 0, "Opcode is not OK.");
    }
    return;
}
