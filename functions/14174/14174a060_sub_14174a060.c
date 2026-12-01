/* sub_14174a060 @ 0x14174a060
 * source (likely, from 1 reporter call): ..\..\Cooking\src\ConvexMeshBuilder.cpp
 * 236 bytes, 3 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14174a076 sub_141771620
 *   0x14174a081 (indirect)
 *   0x14174a090 (indirect)
 *   0x14174a0b1 sub_141770470
 *   0x14174a0bb sub_141770700
 *   0x14174a0ca sub_141746340
 *   0x14174a0fc (indirect)
 *   0x14174a123 sub_141748260
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142071ae8 "..\\..\\Cooking\\src\\ConvexMeshBuilder.cpp"
 *   0x142071bb0 "Opcode is not OK."
 * interface:
 *   signature: i8@rax sub_14174a060(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14174a060_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[136];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[76];
    uint64_t f0xf4_64;
    uint8_t _pad_0xfc[4];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174a060_0) == 264, "");

struct s_14174a060_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174a060_32) == 9, "");

// 0x14174a060 sub_14174a060 (236 bytes)
// likely: the result (heuristic)
int8_t sub_14174a060(struct s_14174a060_0 *a1)
{
    uint64_t v1, v2, v4;
    void *v3, *v6;
    struct s_14174a060_32 *v5;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint8_t local_c;
    uint8_t local_b;
    uint16_t local_a;

    sub_141771620((void *)a1 + 16);
    a1->f0xa4_32 = (uint32_t)VCALL(a1, 12)(a1) /* likely */;
    v1 = VCALL(a1, 13)(a1) /* likely */;
    v2 = a1->f0x100_64;
    v3 = (void *)a1 + 144;
    v4 = a1->f0xf4_64;
    a1->f0xa0_32 = v1;
    sub_141770470(v3, v4, v2);
    sub_141770700(&local_28);
    local_28 = (uint64_t)v3;
    local_c = 1;
    v5 = (struct s_14174a060_32 *)sub_141746340();
    v6 = (void *)a1->f0x10_64;
    local_b = v5->f0x8_8 == 0;
    local_20 = 1;
    local_1c = 34;
    local_a = 0;
    if ((uint8_t)VTCALL(v6, 2)((void *)a1 + 16, &local_28) /* likely */ != 0) {
        return 1;
    }
    sub_141748260(4, "..\\..\\Cooking\\src\\ConvexMeshBuilder.cpp", 372, 0, "Opcode is not OK.");
    return 0;
}
