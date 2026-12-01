/* sub_1410679f0 @ 0x1410679f0
 * 219 bytes, 11 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141067a57 (indirect)
 *   0x141067a6d (indirect)
 *   0x141067a88 (indirect)
 *   0x141067aab sub_141067890
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b95 g_142517b95 read 1
 * interface:
 *   signature: i64@rax sub_1410679f0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141030220_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_1410679f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[14];
    uint8_t f0x3e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410679f0_0) == 63, "");

// 0x1410679f0 sub_1410679f0 (219 bytes)
// likely: the result (heuristic)
uint64_t sub_1410679f0(struct s_1410679f0_0 *a1)
{
    void *v1, *v3, *v4;
    uint8_t v2;
    uint64_t v5, v6, v7;
    uint32_t v8, v9;
    uint8_t local_18[13];
    uint8_t local_b;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a1->f0x0_64;
    if (v1 == NULL) {
        return 2;
    }
    v2 = a1->f0x3e_8;
    shadow_1 = 0;
    shadow_0 = 0;
    a1->f0x18_64 = 0;
    if ((v2 & 0x38) != 8) {
        VCALL(v1, 4)(v1, local_18, v1, 0) /* likely */;
        v3 = (void *)a1->f0x0_64;
        local_b = a1->f0x8_8;
        VCALL(v3, 5)(v3, local_18) /* likely */;
        v4 = (void *)a1->f0x0_64;
        v5 = VCALL(v4, 15)(v4, &shadow_1, &shadow_0, *(uint8_t *)&g_142517b95) /* likely */;
        if ((uint32_t)v5 != 45 && (uint32_t)v5 != 17) {
            return v5;
        }
        v6 = shadow_0;
        v7 = shadow_1;
    } else {
        v8 = a1->f0x2c_32;
        v7 = v8 + a1->f0x10_64;
        v9 = a1->f0x24_32 - v8;
        shadow_1 = v7;
        a1->f0x3e_8 = (v2 & 0xd7) | 0x10;
        shadow_0 = v9;
        a1->f0x20_32 = 0;
        v6 = v9;
    }
    a1->f0x3e_8 = a1->f0x3e_8 & 0xfb;
    if ((uint32_t)v6 != 0) {
        v5 = sub_141067890(a1, v7, v6);
        if ((uint32_t)v5 != 1) {
            return v5;
        }
        return 45;
    }
    return 2;
}
