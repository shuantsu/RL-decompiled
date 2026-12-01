/* sub_140138490 @ 0x140138490
 * 265 bytes, 8 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1401385a0, unwind sub_140138640
 * calls:
 *   0x1401384c5 sub_140092130
 *   0x1401384e2 (indirect)
 *   0x140138502 sub_1400bd250
 *   0x140138512 sub_140139010
 *   0x140138585 free (import)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140138490(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140138020_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct class_142006fb0; /* likely: a class, its layout is in types.h */

struct s_140139010_0; /* likely: accessed elsewhere (types.h) */

// 0x140138490 sub_140138490 (265 bytes)
// likely: that there is no result (heuristic)
void sub_140138490(struct s_140139010_0 *a1, struct class_142006fb0 *a2, uint64_t a3)
{
    uint64_t v1, v2, v5, v7, v8, v9;
    void *v3, *v4, *v6, *v10;
    uint8_t local_90[64];
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    local_48 = a3;
    v1 = (a3 >> 3) + 1;
    v2 = sub_140092130(v1) /* likely */;
    local_50 = v2;
    v3 = (void *)(uint64_t)a2->vt;
    local_38 = v2;
    local_40 = v1;
    ((struct class_142006fb0_vtbl *)v3)->vf9(a2, v2, v1) /* likely */;
    v4 = (void *)local_50;
    *(uint8_t *)v4 = *(uint8_t *)v4 & ((1 << ((uint8_t)local_48 & 7)) - 1);
    sub_1400bd250(local_90, v4, local_40);
    sub_140139010(a1, local_90, local_40);
    v5 = local_40;
    v6 = (void *)(local_38 + v5);
    v7 = v5 & 7;
    if (v7 != 0) {
        v8 = 0;
        do {
            v6 = v6 - 1;
            *(uint8_t *)v6 = 0;
            v8 = v8 + 1;
        } while (v7 != v8);
        v5 = v5 - v8;
    }
    if (local_48 >= 56) {
        v5 = -v5;
        v9 = 0;
        do {
            v10 = v6 + v9;
            *(uint8_t *)(v10 - 1) = 0;
            *(uint8_t *)(v10 - 2) = 0;
            *(uint8_t *)(v10 - 3) = 0;
            *(uint8_t *)(v10 - 4) = 0;
            *(uint8_t *)(v10 - 5) = 0;
            *(uint8_t *)(v10 - 6) = 0;
            *(uint8_t *)(v10 - 7) = 0;
            *(uint8_t *)(v10 - 8) = 0;
            v9 = v9 - 8;
        } while (v5 != v9);
    }
    free(local_50, v5) /* likely */;
    return;
}
