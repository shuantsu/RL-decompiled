/* sub_1418af3a0 @ 0x1418af3a0
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\CCDTest.cpp
 * 565 bytes, 16 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418af3d9 (indirect)
 *   0x1418af3f4 (indirect)
 *   0x1418af485 sub_1417bd820
 *   0x1418af54f sub_1418006b0
 *   0x1418af582 sub_141748260
 *   0x1418af5b9 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x142071bb0 "Opcode is not OK."
 *   0x14209a4a8 "..\\..\\Core\\Common\\src\\CCDTest.cpp"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14209a840 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1418af3a0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418af3a0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[464];
    uint64_t f0x1d8_64; /* struct s_1418af3a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418af3a0_2) == 480, "");

struct class_14209a840; /* likely: a class, its layout is in types.h; fields used here: f0x2c0_8, f0x2c0_32, f0x2d8_64 */

struct s_1418af3a0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418af3a0_3) == 60, "");

struct s_1418af3a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1418006b0_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418af3a0_32) == 88, "");

struct s_1418006b0_3; /* likely: accessed elsewhere (types.h) */

struct s_1418af3a0_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1418af3a0_33) == 48, "");

struct s_1418af3a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418af3a0_34) == 16, "");

// 0x1418af3a0 sub_1418af3a0 (565 bytes)
// likely: the result (heuristic)
int32_t sub_1418af3a0(struct class_14209a840 *this, void *a2, struct s_1418af3a0_2 *a3, struct s_1418af3a0_3 *a4, uint64_t a5)
{
    void *v1;
    struct s_1418006b0_3 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v19;
    struct s_1418af3a0_33 *v12;
    struct s_1418af3a0_34 *v16, *v18;
    uint64_t v17;
    uint64_t local_c8;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;

    v1 = (void *)a5;
    if ((uint32_t)VCALL(a3, 1)(a3) /* likely */ != 6) {
        if ((uint32_t)VCALL(a3, 1)(a3) /* likely */ != 5) {
            v2 = (struct s_1418006b0_3 *)local_c8;
        } else {
            v2 = (struct s_1418006b0_3 *)(a3->f0x1d8_64 + 16);
        }
    } else {
        v2 = *(ptr_u *)(a3->f0x1d8_64 + 80);
    }
    v3 = a4->f0x14_32;
    local_78 = *(uint128_u *)a4;
    local_68 = a4->f0x10_32;
    local_60 = a4->f0x18_32;
    v4 = a4->f0x20_32;
    local_64 = v3;
    v5 = a4->f0x1c_32;
    local_48 = v4;
    v6 = a4->f0x28_32;
    local_54 = v5;
    v7 = a4->f0x24_32;
    local_50 = v6;
    v8 = a4->f0x30_32;
    local_5c = v7;
    v9 = a4->f0x2c_32;
    local_58 = v8;
    v10 = a4->f0x38_32;
    local_44 = v9;
    v11 = a4->f0x34_32;
    local_40 = v10;
    local_4c = v11;
    v12 = (struct s_1418af3a0_33 *)sub_1417bd820(a3);
    local_b8 = v12->f0x0_32;
    local_a8 = v12->f0x4_32;
    local_98 = v12->f0x8_32;
    local_b4 = v12->f0xc_32;
    local_a4 = v12->f0x10_32;
    local_94 = v12->f0x14_32;
    local_b0 = v12->f0x18_32;
    local_a0 = v12->f0x1c_32;
    local_90 = v12->f0x20_32;
    v13 = v12->f0x24_32;
    v14 = v12->f0x2c_32;
    v15 = v12->f0x28_32;
    this->f0x2c0_32 = this->f0x2c0_32 & 0xffffffec;
    local_88 = v13;
    local_7c = 0x3f800000;
    local_84 = v15;
    local_80 = v14;
    local_8c = 0;
    local_9c = 0;
    local_ac = 0;
    if ((uint8_t)sub_1418006b0((void *)this + 696, (void *)this + 1048, &local_78, v2, 0, &local_b8) != 0) {
        if ((this->f0x2c0_8 & 4) == 0) {
            return 0;
        }
        v16 = (struct s_1418af3a0_34 *)this->f0x2d8_64;
        if (v16 == NULL) {
            v17 = 0;
        } else {
            v17 = v16->f0x8_64;
        }
        *(uint64_u *)v1 = v17;
        v18 = (struct s_1418af3a0_34 *)this->f0x2d8_64;
        if (v18 == NULL) {
            v19 = 0;
        } else {
            v19 = v18->f0x4_32;
        }
    } else {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(4, "..\\..\\Core\\Common\\src\\CCDTest.cpp", 766, 0, "Opcode is not OK.");
        v19 = 0;
    }
    return v19;
}
