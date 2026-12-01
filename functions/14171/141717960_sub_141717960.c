/* sub_141717960 @ 0x141717960
 * 410 bytes, 22 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417179a9 lstrlenA (import)
 *   0x1417179ca sub_14170de50
 *   0x1417179f2 lstrlenA (import)
 *   0x141717a12 sub_14170de50
 *   0x141717a2d sub_141716e20
 *   0x141717a48 memcpy (import)
 *   0x141717a54 sub_141716e20
 *   0x141717a6f sub_141716d90
 *   0x141717a89 sub_1417117f0
 *   0x141717ab5 memcpy (import)
 *   0x141717ad4 sub_141711240
 *   0x141717ae4 sub_141711240
 *   0x141717af4 sub_141711240
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206c300 "Invalid sCAL unit"
 *   0x14206c318 "Invalid sCAL width"
 *   0x14206c330 "Invalid sCAL height"
 *   0x14206c348 "Memory allocation failed while processing sCAL"
 * interface:
 *   signature: void sub_141717960(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141711240_0; /* likely: accessed elsewhere (types.h) */

struct s_141717960_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[216];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[52];
    uint8_t f0x11c_8;
    uint8_t _pad_0x11d[3];
    uint64_t f0x120_64;
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141717960_1) == 304, "");

// 0x141717960 sub_141717960 (410 bytes)
// likely: that there is no result (heuristic)
void sub_141717960(struct s_141711240_0 *a1, struct s_141717960_1 *a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1;
    int32_t v2, v3;
    uint64_t v4, v5, v6, v7;

    v1 = (void *)a5;
    if (a1 == NULL) {
        return;
    }
    if (a2 == NULL) {
        return;
    }
    if ((uint32_t)(a3 - 1) > 1) {
        sub_141711240(a1, "Invalid sCAL unit") /* likely */;
        __trap("bp");
    }
    if (a4 == NULL) {
        sub_141711240(a1, "Invalid sCAL width") /* likely */;
        __trap("bp");
    }
    v2 = (uint32_t)lstrlenA(a4) /* likely */;
    if (v2 == 0) {
        sub_141711240(a1, "Invalid sCAL width") /* likely */;
        __trap("bp");
    }
    if (*(uint8_t *)a4 == 45) {
        sub_141711240(a1, "Invalid sCAL width") /* likely */;
        __trap("bp");
    }
    if ((uint32_t)sub_14170de50(a4, (int64_t)v2) == 0) {
        sub_141711240(a1, "Invalid sCAL width") /* likely */;
        __trap("bp");
    }
    if (v1 == NULL) {
        sub_141711240(a1, "Invalid sCAL height") /* likely */;
        __trap("bp");
    }
    v3 = (uint32_t)lstrlenA(v1) /* likely */;
    if (v3 == 0 || *(uint8_t *)v1 == 45) {
        sub_141711240(a1, "Invalid sCAL height") /* likely */;
        __trap("bp");
    }
    if ((uint32_t)sub_14170de50(v1, (int64_t)v3) == 0) {
        sub_141711240(a1, "Invalid sCAL height") /* likely */;
        __trap("bp");
    }
    v4 = (int64_t)v2 + 1;
    a2->f0x11c_8 = a3;
    v5 = sub_141716e20(a1, v4);
    a2->f0x120_64 = v5;
    if (v5 != 0) {
        memcpy(v5, a4, v4) /* likely */;
        v6 = (int64_t)v3 + 1;
        v7 = sub_141716e20(a1, v6);
        a2->f0x128_64 = v7;
        if (v7 != 0) {
            memcpy(v7, v1, v6) /* likely */;
            a2->f0x8_32 = a2->f0x8_32 | 0x4000;
            a2->f0xe4_32 = a2->f0xe4_32 | 0x100;
            return;
        }
        sub_141716d90(a1, a2->f0x120_64);
        a2->f0x120_64 = 0;
    }
    sub_1417117f0(a1, "Memory allocation failed while processing sCAL");
    return;
}
