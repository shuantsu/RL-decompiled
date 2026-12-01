/* sub_141778bd0 @ 0x141778bd0
 * 461 bytes, 13 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141778c04 sub_141792080
 *   0x141778c24 (indirect)
 *   0x141778c4e sub_141747170
 *   0x141778c65 (indirect)
 *   0x141778c85 (indirect)
 *   0x141778c92 (indirect)
 *   0x141778cbd sub_141747170
 *   0x141778cd9 (indirect)
 *   0x141778cfd (indirect)
 *   0x141778d01 sub_141747170
 *   0x141778d18 (indirect)
 *   0x141778d34 (indirect)
 *   0x141778d48 sub_141747170
 *   0x141778d5f (indirect)
 *   0x141778d8b (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141778bd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141778bd0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141778bd0_0) == 40, "");

// 0x141778bd0 sub_141778bd0 (461 bytes)
// likely: the result (heuristic)
int8_t sub_141778bd0(struct s_141778bd0_0 *a1, void *a2)
{
    uint64_t v1, v3, v7, v9, v13, v15, v16, v19;
    uint8_t v2, v4, v5, v8, v10, v11;
    void *v6, *v12, *v14, *v18;
    uint32_t v17;
    uint8_t local_28[16];
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[4]; // in the caller's frame: entry sp + 32

    v1 = sub_141792080(69, 68, 71, 69, local_28, &shadow_2, a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = shadow_2;
    v3 = VCALL(a2, 3)(a2) /* likely */;
    *(uint32_u *)shadow_3 = v3;
    if (v2 != 0) {
        *(uint8_t *)shadow_3 = *(uint8_t *)&shadow_3[3];
        v4 = *(uint8_t *)&shadow_3[2];
        *(uint8_t *)&shadow_3[3] = v3;
        v5 = *(uint8_t *)&shadow_3[1];
        *(uint8_t *)&shadow_3[1] = v4;
        *(uint8_t *)&shadow_3[2] = v5;
        v3 = *(uint32_u *)shadow_3;
    }
    a1->f0x0_32 = v3;
    v6 = (void *)sub_141747170();
    v7 = VCALL(v6, 0)(v6, (uint64_t)a1->f0x0_32 << 3, 7) /* likely */;
    a1->f0x4_64 = v7;
    if (v7 == 0) {
        return 0;
    }
    VCALL(a2, 6)(a2, v7, a1->f0x0_32 << 3) /* likely */;
    v8 = shadow_2;
    v9 = VCALL(a2, 3)(a2) /* likely */;
    *(uint32_u *)shadow_3 = v9;
    if (v8 != 0) {
        *(uint8_t *)shadow_3 = *(uint8_t *)&shadow_3[3];
        v10 = *(uint8_t *)&shadow_3[2];
        *(uint8_t *)&shadow_3[3] = v9;
        v11 = *(uint8_t *)&shadow_3[1];
        *(uint8_t *)&shadow_3[1] = v10;
        *(uint8_t *)&shadow_3[2] = v11;
        v9 = *(uint32_u *)shadow_3;
    }
    a1->f0xc_32 = v9;
    v12 = (void *)sub_141747170();
    v13 = VCALL(v12, 0)(v12, (uint64_t)a1->f0xc_32 * 12, 14) /* likely */;
    a1->f0x10_64 = v13;
    if (v13 != 0) {
        VCALL(a2, 6)(a2, v13, a1->f0xc_32 * 12) /* likely */;
        v14 = (void *)sub_141747170();
        v15 = VCALL(v14, 0)(v14, (uint64_t)a1->f0x0_32 << 3, 8) /* likely */;
        a1->f0x18_64 = v15;
        if (v15 != 0) {
            VCALL(a2, 6)(a2, v15, a1->f0x0_32 << 3) /* likely */;
            v16 = a1->f0x18_64 + ((uint64_t)(a1->f0x0_32 - 1) << 3);
            v17 = *(uint16_u *)(v16 + 2) + *(uint32_u *)(v16 + 4);
            v18 = (void *)sub_141747170();
            v19 = VCALL(v18, 0)(v18, (uint64_t)v17 << 2, 53) /* likely */;
            a1->f0x20_64 = v19;
            if (v19 != 0) {
                VCALL(a2, 6)(a2, v19, v17 << 2) /* likely */;
                return 1;
            }
        }
    }
    return 0;
}
