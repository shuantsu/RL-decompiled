/* sub_1412da780 @ 0x1412da780
 * 324 bytes, 18 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412da78c __chkstk
 *   0x1412da82f (indirect)
 *   0x1412da842 (indirect)
 *   0x1412da865 (indirect)
 * structure: 9 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412da780(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412da780_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1412da780_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[288];
    uint64_t f0x160_64;
    uint64_t f0x168_64;
    uint8_t _pad_0x170[4];
    uint32_t f0x174_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412da780_0) == 376, "");

// 0x1412da780 sub_1412da780 (324 bytes)
// likely: the result (heuristic)
int32_t sub_1412da780(struct s_1412da780_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v9, v11, v12;
    void *v4, *v6, *v7;
    uint32_t v5, v8, v10;

    __chkstk();
    v1 = a1->f0x160_64;
    v2 = a1->f0x168_64;
    if (a1->f0x38_64 != 0) {
        return 0xfffffffe;
    }
    v3 = a1->f0x30_64 + a3;
    if (v3 > 0x2000000000000000 || v3 < a3) {
        return 0xffffffff;
    }
    v4 = (void *)a1 + 64;
    v5 = a1->f0x174_32;
    a1->f0x30_64 = v3;
    if (v5 == 0) {
        v6 = a2;
        v7 = (void *)a1 + 96;
        v8 = v5;
    } else {
        v8 = v5;
        while (a3 != 0) {
            v6 = a2 + 1;
            a3 = a3 - 1;
            v9 = v8 + (uint64_t)v4;
            *(uint8_t *)v9 = *(uint8_t *)v9 ^ *(uint8_t *)a2;
            v10 = (v8 + 1) & 0xf;
            if (v10 == 0) {
                v7 = (void *)a1 + 96;
                ((fn_t)v1)(v4, v7) /* likely */;
                v8 = v10;
                goto L_b11;
            }
            a2 = v6;
            v8 = v10;
        }
        if (v8 != 0) {
            a1->f0x174_32 = v8;
            return 0;
        }
        v7 = (void *)a1 + 96;
        ((fn_t)v1)(v4, v7) /* likely */;
        v6 = a2;
    }
L_b11:
    v11 = a3 & 0xfffffffffffffff0;
    if (v11 != 0) {
        ((fn_t)v2)(v4, v7, v6, v11) /* likely */;
        a3 = a3 - v11;
        v6 = v6 + v11;
    }
    if (a3 == 0) {
        a1->f0x174_32 = v8;
        return 0;
    }
    v12 = a3;
    for (;;) {
        *(uint8_t *)v4 = *(uint8_t *)v4 ^ *(uint8_t *)(v6 - (uint64_t)a1 + (uint64_t)v4 - 64);
        if (v12 == 1) {
            v8 = a3;
            a1->f0x174_32 = v8;
            return 0;
        }
        v4 = v4 + 1;
        v12 = v12 - 1;
    }
}
