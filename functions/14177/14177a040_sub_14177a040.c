/* sub_14177a040 @ 0x14177a040
 * 333 bytes, 10 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fbc60
 * calls:
 *   0x14177a07c sub_141792080
 *   0x14177a09a (indirect)
 *   0x14177a108 sub_141747170
 *   0x14177a11c (indirect)
 *   0x14177a151 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x14177a17a (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14177a040(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14177a040_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177a040_0) == 16, "");

// 0x14177a040 sub_14177a040 (333 bytes)
// likely: the result (heuristic)
int8_t sub_14177a040(struct s_14177a040_0 *a1, void *a2)
{
    uint64_t v1, v3, v5, v6;
    uint8_t v2, v4;
    void *v7, *v8;
    uint64_t local_48;
    uint8_t local_28[8];
    uint64_t local_20;
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    local_20 = 0xfffffffffffffffe;
    v1 = sub_141792080(65, 68, 74, 65, local_28, &shadow_2, a2);
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    v2 = shadow_2;
    v3 = VCALL(a2, 3)(a2) /* likely */;
    *(uint32_u *)shadow_3 = v3;
    if (v2 != 0) {
        *(uint8_t *)shadow_3 = *(uint8_t *)&shadow_3[3];
        *(uint8_t *)&shadow_3[3] = v3;
        v4 = *(uint8_t *)&shadow_3[1];
        *(uint8_t *)&shadow_3[1] = *(uint8_t *)&shadow_3[2];
        *(uint8_t *)&shadow_3[2] = v4;
        v3 = *(uint32_u *)shadow_3;
    }
    a1->f0x0_32 = v3;
    v5 = (uint32_t)v3;
    v6 = mulhi_u64(v5, 12) != 0 ? 0xffffffffffffffff : v5 * 12;
    v7 = (void *)sub_141747170();
    v1 = VCALL(v7, 0)(v7, v6 > 0xfffffffffffffff7 ? 0xffffffffffffffff : v6 + 8, 15) /* likely */;
    *(uint64_u *)shadow_3 = v1;
    if (v1 == 0) {
        v8 = NULL;
    } else {
        *(uint64_u *)v1 = v5;
        v8 = (void *)(v1 + 8);
        local_48 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
        eh_vector_constructor_iterator(v8, 12, v5, sub_1402d4060, /*out rax*/ &v1);
    }
    a1->f0x8_64 = (uint64_t)v8;
    if (v8 != NULL) {
        VCALL(a2, 6)(a2, v8, a1->f0x0_32 * 12) /* likely */;
        return 1;
    }
    return 0;
}
