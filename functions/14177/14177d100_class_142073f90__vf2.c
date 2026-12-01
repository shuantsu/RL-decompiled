/* class_142073f90::vf2 @ 0x14177d100
 * name: class_142073f90::vf2 (vtable); C name class_142073f90__vf2
 * source (likely, from 1 reporter call): ..\..\Opcode\src\OPC_Model.cpp:146
 * 401 bytes, 19 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fbce0, unwind sub_1419fbd00
 * calls:
 *   0x14177d131 sub_141770660
 *   0x14177d158 sub_1417471b0
 *   0x14177d165 sub_141770690
 *   0x14177d16d sub_1417709c0
 *   0x14177d191 sub_141747170
 *   0x14177d1a5 (indirect)
 *   0x14177d1ba sub_1417937f0
 *   0x14177d212 sub_141793860
 *   0x14177d228 sub_141770a30
 *   0x14177d23c (indirect)
 *   0x14177d255 sub_141793820
 *   0x14177d25b sub_141747170
 *   0x14177d269 (indirect)
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142073fd0 "..\\..\\Opcode\\src\\OPC_Model.cpp"
 *   0x142073ff0 "OPCODE WARNING: supports complete trees only! Use mLimit = 1..."
 * globals:
 *   0x142072ea0 g_142072ea0 stored
 * class: class_142073f90 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x142073f90 vtable_142073f90 [code]
 * interface:
 *   signature: i8@rax class_142073f90__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14177d100_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14177d100_32 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
    uint8_t f0x1e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177d100_1) == 31, "");

struct class_142073f90; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x18_64, f0x20_64 */

struct s_14177d100_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177d100_32) == 20, "");

// 0x14177d100 class_142073f90__vf2 (401 bytes)
// likely: the result (heuristic)
int8_t class_142073f90__vf2(struct class_142073f90 *this, struct s_14177d100_1 *a2)
{
    struct s_14177d100_32 *v1;
    uint64_t v2, v3, v6, v8;
    uint32_t v4;
    void *v5, *v7, *v9;
    uint64_t local_78;
    uint64_t local_68;
    uint128_t local_60;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint64_t local_24;
    uint32_t local_1c;
    uint64_t local_18;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_78 = 0xfffffffffffffffe;
    v1 = (struct s_14177d100_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        v2 = (uint64_t)ret_addr;
        return (v2 & 0xffffffffffffff00) | 0;
    }
    v2 = sub_141770660(v1);
    if ((uint8_t)v2 == 0) {
        return (v2 & 0xffffffffffffff00) | 0;
    }
    if (a2->f0x8_32 != 1) {
        v3 = sub_1417471b0("OPCODE WARNING: supports complete trees only! Use mLimit = 1.\n", "..\\..\\Opcode\\src\\OPC_Model.cpp", 146);
        return v3;
    }
    sub_141770690(a2->f0x0_64);
    sub_1417709c0(this);
    this->f0x8_64 = a2->f0x0_64;
    v4 = *(uint32_u *)(a2->f0x0_64 + 16);
    if (v4 == 1) {
        this->f0x10_32 = this->f0x10_32 | 4;
        return (uint64_t)(uint8_t)v4;
    }
    v5 = (void *)sub_141747170();
    v2 = VCALL(v5, 0)(v5, 48, 24) /* likely */;
    shadow_1 = v2;
    if (v2 == 0) {
        v6 = 0;
    } else {
        v6 = sub_1417937f0(v2);
        v2 = v6;
    }
    this->f0x18_64 = v6;
    if (v6 == 0) {
        return (v2 & 0xffffffffffffff00) | 0;
    }
    local_24 = 0;
    local_48 = 0;
    local_1c = 0;
    local_68 = (uint64_t)&g_142072ea0;
    local_18 = a2->f0x0_64;
    local_60 = *(uint128_u *)&a2->f0x8_32;
    local_50 = a2->f0x18_32;
    local_4c = v4;
    v2 = sub_141793860(v6, &local_68);
    if ((uint8_t)v2 == 0) {
        return (v2 & 0xffffffffffffff00) | 0;
    }
    v2 = sub_141770a30(this, a2->f0x1c_8, a2->f0x1d_8, __noarg) /* likely */;
    if ((uint8_t)v2 == 0) {
        return (v2 & 0xffffffffffffff00) | 0;
    }
    v7 = (void *)this->f0x20_64;
    v2 = VCALL(v7, 1)(v7, this->f0x18_64) /* likely */;
    if ((uint8_t)v2 == 0) {
        return (v2 & 0xffffffffffffff00) | 0;
    }
    if (a2->f0x1e_8 == 0) {
        v8 = this->f0x18_64;
        if (v8 != 0) {
            sub_141793820(v8);
            v9 = (void *)sub_141747170();
            VCALL(v9, 3)(v9, v8, /*out rax*/ &v2) /* likely */;
            this->f0x18_64 = 0;
        }
    }
    return (v2 & 0xffffffffffffff00) | 1;
}
