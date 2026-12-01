/* sub_1400cc960 @ 0x1400cc960
 * 276 bytes, 3 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400cca80, unwind sub_1400ccac0, unwind sub_1400ccc50
 * calls:
 *   0x1400cc984 sub_1400857c0
 *   0x1400cca36 sub_1400ce090
 *   0x1400cca46 (indirect)
 *   0x1400cca65 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142001860 "SignatureVerificationFilterFlags"
 * globals:
 *   0x141ffeec8 g_141ffeec8 stored
 * interface:
 *   signature: i64@rax sub_1400cc960(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400cc960_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint64_t f0x40_64;
    uint8_t f0x48_8;
    uint8_t _pad_0x49[15];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[48];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[12];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[16];
    uint8_t f0xc8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cc960_0) == 201, "");

// 0x1400cc960 sub_1400cc960 (276 bytes)
// likely: the result (heuristic)
uint64_t sub_1400cc960(struct s_1400cc960_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    void *v1, *v2;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_34;
    uint64_t local_30;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    local_34 = a4;
    sub_1400857c0(a1, 0);
    a1->f0x18_64 = a3;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    *(uint64_u *)((void *)a1 + 48) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 56) = 0;
    a1->f0x40_64 = 0xffffffffffffffff;
    a1->f0x48_8 = 0;
    a1->f0x58_64 = 0xffffffffffffffff;
    *(uint128_u *)((void *)a1 + 96) = 0;
    *(uint64_u *)a1 = 0x1420012a0;
    *(uint64_u *)((void *)a1 + 8) = 0x142001490;
    a1->f0x90_64 = a2;
    a1->f0x98_64 = 0;
    a1->f0xa0_32 = 0;
    a1->f0xb0_64 = 0xffffffffffffffff;
    *(uint128_u *)((void *)a1 + 184) = 0;
    local_30 = (uint64_t)a1;
    a1->f0xc8_8 = 0;
    sub_1400ce090(&local_50, "SignatureVerificationFilterFlags", &local_34, 1);
    v1 = (void *)local_30;
    VCALL(v1, 8)(v1, &local_50) /* likely */;
    local_50 = (uint64_t)&g_141ffeec8;
    v2 = (void *)local_48;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1) /* likely */;
    }
    return local_30;
}
