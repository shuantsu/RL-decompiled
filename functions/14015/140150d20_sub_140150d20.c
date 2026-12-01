/* sub_140150d20 @ 0x140150d20
 * 382 bytes, 13 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140150ea0, catch sub_140150fe0
 * calls:
 *   0x140150ddd sub_14038f5c0
 *   0x140150df5 sub_14038f5c0
 *   0x140150e25 sub_140151030
 *   0x140150e64 sub_1400f3990
 *   0x140150e99 sub_1400ef010 noreturn
 * tail calls:
 *   sub_1400f3780
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140150d20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400f3780_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140150d20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140150d20_0) == 24, "");

// 0x140150d20 sub_140150d20 (382 bytes)
// likely: that there is no result (heuristic)
void sub_140150d20(struct s_140150d20_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14;
    void *v11, *v15;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    if (a2 > 0x199999999999999) {
        sub_1400ef010(); /* does not return */
    }
    v1 = a1->f0x0_64;
    v2 = (int64_t)(a1->f0x8_64 - v1) >> 5;
    v3 = ((int64_t)(a1->f0x10_64 - v1) >> 5) * -3689348814741910323;
    v4 = v3 >> 1;
    if (v3 > 0x199999999999999 - v4) {
        v5 = a2;
    } else {
        v6 = v4 + v3;
        v5 = v6 < a2 ? a2 : v6;
    }
    v7 = v2 * 0xcccccccccccccccd;
    v8 = v5 > 0x199999999999999 ? 0xffffffffffffffff : (v5 << 5) + (v5 << 7);
    if (v8 < 4096) {
        if (v8 == 0) {
            v9 = 0;
        } else {
            v9 = sub_14038f5c0(v8) /* likely */;
        }
    } else {
        v10 = sub_14038f5c0(v8 > 0xffffffffffffffd8 ? 0xffffffffffffffff : v8 + 39) /* likely */;
        v9 = (v10 + 39) & 0xffffffffffffffe0;
        *(uint64_u *)(v9 - 8) = v10;
    }
    v11 = (void *)(((v7 + v2 * 0x3333333333333334) << 5) + v9);
    local_60 = (uint64_t)v11;
    local_70 = (uint64_t)v11;
    local_68 = sub_140151030(v11, a2 - v7, a1) /* likely */;
    v12 = a1->f0x0_64;
    v13 = a1->f0x8_64;
    if (v12 != v13) {
        v14 = 0;
        do {
            v15 = (void *)(v9 + v14);
            local_78 = (uint64_t)v15;
            sub_1400f3990(a1, v15, v12 + v14);
            v14 = v14 + 160;
        } while (v13 - v12 != v14);
    }
    sub_1400f3780(a1, v9, a2, v5); return;
}
