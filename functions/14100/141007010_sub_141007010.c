/* sub_141007010 @ 0x141007010
 * 478 bytes, 28 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100703e sub_1410336f0
 *   0x141007057 sub_141034890
 *   0x14100706b (indirect)
 *   0x141007078 (indirect)
 *   0x14100708b sub_141034d50
 *   0x141007099 (indirect)
 *   0x1410070a6 (indirect)
 *   0x14100711b (indirect)
 *   0x14100712f (indirect)
 *   0x141007181 sub_141034890
 *   0x141007192 sub_1410334e0
 *   0x1410071a3 sub_141034260
 *   0x1410071b4 (indirect)
 *   0x1410071e2 void AK::MemoryMgr::Free(int, void*)
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141007010(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused, likely), i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141034890_1; /* likely: accessed elsewhere (types.h) */

struct s_141007010_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* struct s_141007010_0 * */
    uint8_t _pad_0x78[24];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[16];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141007010_0) == 176, "");

struct s_141007010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141007010_32) == 49, "");

// 0x141007010 sub_141007010 (478 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void sub_141007010(struct s_141007010_0 *a1, struct s_141034890_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v9, v10, v12;
    void *v2, *v5, *v7, *v8;
    struct s_141007010_32 *v3;
    struct s_141007010_0 *v4;
    uint32_t v6;
    struct s_141034890_1 *v11;
    uint64_t local_58;
    uint8_t local_50[8];
    uint8_t local_48;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    v1 = sub_1410336f0((void *)a1 + 160);
    v2 = (void *)a1 + 176;
    v3 = (struct s_141007010_32 *)sub_141034890(v2, a2, a1, (a4 & 0xffffffffffffff00) | 1) /* likely */;
    if (v3 != NULL) {
        v3->f0x30_8 = v1;
    }
    if ((uint32_t)VCALL(a1, 15)(a1) /* likely */ != 0) {
        VCALL(a1, 15)(a1) /* likely */;
    }
    if (a2 == NULL) {
        sub_141034d50(v2, (uint8_t)v1);
    }
    if ((uint32_t)VCALL(a1, 15)(a1) /* likely */ == 0) {
        v4 = a1;
    } else if ((uint32_t)VCALL(a1, 15)(a1) /* likely */ == 10) {
        v4 = a1;
    } else if (a1->f0x70_64 == 0) {
        v4 = a1;
    } else {
        v4 = a1;
        while ((v4->f0x90_64 & 0x3000000000000) == 0) {
            v4 = (struct s_141007010_0 *)v4->f0x70_64;
            if (v4->f0x70_64 == 0) break;
        }
    }
    v5 = (void *)v4->f0x50_64;
    *(uint32_u *)shadow_0 = 0;
    *(uint8_t *)shadow_0 = 49;
    v6 = *(uint32_u *)shadow_0;
    if (v5 == NULL || !((*(uint64_u *)v5 >> 49) & 1)) {
        v7 = (void *)v4->f0x28_64;
        *(uint32_u *)shadow_0 = v6;
        if ((uint8_t)VTCALL(v7, 3)((void *)v4 + 40, shadow_0) /* likely */ == 0) {
            VCALL(a1, 28)(a1, (uint8_t)v1, a2) /* likely */;
        }
    }
    v8 = (void *)a1->f0xa8_64;
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    v9 = v8 == NULL ? 0 : (uint64_t)v8 + 8;
    local_48 = 0;
    v10 = v9 != 0 ? v9 : (uint64_t)&local_58;
    if (a2 == NULL) {
        if ((uint8_t)sub_141034260(v2, v10) != 0) {
            v11 = NULL;
            VCALL(a1, 29)(a1, v11) /* likely */;
        }
    } else {
        v12 = sub_141034890(v2, a2, a1, 0) /* likely */;
        if (v12 != 0) {
            if ((uint8_t)sub_1410334e0(v12 + 32, v10) != 0) {
                VCALL(a1, 29)(a1, a2) /* likely */;
            }
        }
    }
    if (local_58 != 0) {
        *(uint32_u *)local_50 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
    }
    return;
}
