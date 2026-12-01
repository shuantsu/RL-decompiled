/* class_14208f580::vf25 @ 0x141850390
 * name: class_14208f580::vf25 (vtable); C name class_14208f580__vf25
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpD6Joint.cpp
 * 888 bytes, 20 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ff754
 * calls:
 *   0x1418503d8 sub_141773460
 *   0x1418503f5 (indirect)
 *   0x141850429 sub_141748260
 *   0x141850436 sub_140986780
 *   0x141850471 sub_1417d5ba0
 *   0x14185065a sub_1418405f0
 *   0x141850673 (indirect)
 *   0x14185067c (indirect)
 *   0x14185068f sub_141850ea0
 *   0x1418506cd sub_141748260
 *   0x1418506db sub_1417734d0
 *   0x1418506eb __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14208f6c0 "..\\..\\Physics\\src\\NpD6Joint.cpp"
 *   0x14208f780 "NpD6Joint::loadFromDesc"
 *   0x14208f7a0 "D6Joint::loadFromDesc: Joint is broken. Broken joints can't ..."
 *   0x14208f7f0 "D6Joint::loadFromDesc: desc::checkValid() returned %d!"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14208f580 (slot 25, overrides _purecall) [likely]
 * vtable slots:
 *   slot 25 of 0x14208f580 vtable_14208f580 [code]
 * interface:
 *   signature: void class_14208f580__vf25(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141850390_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[16];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[80];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint32_t f0x148_32;
    uint8_t _pad_0x14c[64];
    uint32_t f0x18c_32;
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint32_t f0x198_32;
    uint32_t f0x19c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141850390_1) == 416, "");

struct class_14208f580; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_64, f0x48_64 */

struct s_141850390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141850390_32) == 40, "");

// 0x141850390 class_14208f580__vf25 (888 bytes)
// likely: that there is no result (heuristic)
void class_14208f580__vf25(struct class_14208f580 *this, struct s_141850390_1 *a2)
{
    uint64_t v1, v2, v3;
    void *v4, *v5, *v7, *v9;
    uint32_t v6;
    struct s_141850390_32 *v8;
    uint8_t local_1c0[8];
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_194;
    uint128_t local_190;
    uint128_t local_180;
    uint128_t local_170;
    uint128_t local_160;
    uint128_t local_150;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint128_t local_ec;
    uint128_t local_dc;
    uint128_t local_cc;
    uint128_t local_bc;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint8_t local_98[112];

    local_1b0 = 0xfffffffffffffffe;
    local_1b8 = 0;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        *(ptr_u *)local_1c0 = "NpD6Joint::loadFromDesc";
        v1 = (uint64_t)"PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!";
        v2 = 2;
        v3 = 23;
        v4 = NULL;
    } else {
        v4 = (void *)this->f0x20_64;
        local_1b8 = (uint64_t)v4;
        v5 = (void *)this->f0x48_64;
        if ((uint32_t)VCALL(v5, 22)(v5) /* likely */ == 2) {
            if (*(uint64_u *)&g_1425578c8 != 0) {
                sub_141748260(1, "..\\..\\Physics\\src\\NpD6Joint.cpp", 25, 0, "D6Joint::loadFromDesc: Joint is broken. Broken joints can't be manipulated!");
                goto L_b17;
            }
            __trap("bp");
        }
        v6 = (uint32_t)sub_140986780(a2);
        if (v6 == 0) {
            this->f0x8_64 = a2->f0x78_64;
            sub_1417d5ba0(&local_1a8);
            local_1a8 = a2->f0x90_32;
            local_1a4 = a2->f0x94_32;
            local_1a0 = a2->f0x98_32;
            local_19c = a2->f0xa4_32;
            local_198 = a2->f0x9c_32;
            local_194 = a2->f0xa0_32;
            local_190 = *(uint128_u *)((void *)a2 + 168);
            local_180 = *(uint128_u *)((void *)a2 + 184);
            local_170 = *(uint128_u *)((void *)a2 + 200);
            local_160 = *(uint128_u *)((void *)a2 + 216);
            local_150 = *(uint128_u *)((void *)a2 + 232);
            local_140 = a2->f0xf8_32;
            local_13c = a2->f0xfc_32;
            local_138 = a2->f0x100_32;
            local_134 = a2->f0x104_32;
            local_130 = a2->f0x108_32;
            local_12c = a2->f0x10c_32;
            local_128 = a2->f0x110_32;
            local_124 = a2->f0x114_32;
            local_120 = a2->f0x118_32;
            local_11c = a2->f0x11c_32;
            local_118 = a2->f0x120_32;
            local_114 = a2->f0x124_32;
            local_110 = a2->f0x138_32;
            local_10c = a2->f0x13c_32;
            local_108 = a2->f0x140_32;
            local_104 = a2->f0x144_32;
            local_100 = a2->f0x128_32;
            local_fc = a2->f0x12c_32;
            local_f8 = a2->f0x130_32;
            local_f4 = a2->f0x134_32;
            local_f0 = a2->f0x148_32;
            local_ec = *(uint128_u *)((void *)a2 + 332);
            local_dc = *(uint128_u *)((void *)a2 + 348);
            local_cc = *(uint128_u *)((void *)a2 + 364);
            local_bc = *(uint128_u *)((void *)a2 + 380);
            local_ac = a2->f0x18c_32;
            local_a8 = a2->f0x190_32;
            local_a4 = a2->f0x194_32;
            local_a0 = a2->f0x198_32;
            local_9c = a2->f0x19c_32;
            v7 = (void *)this + 24;
            sub_1418405f0(v7, a2, local_98, &local_1a8) /* likely */;
            v8 = *(ptr_u *)&g_1425578c8;
            if (v8 == NULL) {
                __trap("bp");
            }
            v9 = (void *)VCALL(&v8->f0x20_64, 6)((void *)v8 + 32) /* likely */;
            if ((uint8_t)VCALL(v9, 3)(v9) /* likely */ == 0) goto L_b17;
            sub_141850ea0(v7, 0, 0, 0);
            goto L_b17;
        }
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        *(uint32_u *)local_1c0 = v6;
        v1 = (uint64_t)"D6Joint::loadFromDesc: desc::checkValid() returned %d!";
        v2 = 1;
        v3 = 26;
    }
    sub_141748260(v2, "..\\..\\Physics\\src\\NpD6Joint.cpp", v3, 0, v1);
L_b17:
    if (v4 != NULL) {
        sub_1417734d0(v4);
    }
    return;
}
