/* sub_1400ef510 @ 0x1400ef510
 * 295 bytes, 12 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400ef640, catch sub_1400ef660
 * calls:
 *   0x1400ef56e sub_14038f5c0
 *   0x1400ef586 sub_14038f5c0
 *   0x1400ef5a7 sub_1400ef6a0
 *   0x1400ef5bf sub_1400ef250
 *   0x1400ef5ef sub_1417096b8
 *   0x1400ef62f _invalid_parameter_noinfo_noreturn (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400ef510(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400ef510_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_3644 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ef510_0) == 24, "");

struct class_141fff7e0; /* likely: a class, its layout is in types.h */

// 0x1400ef510 sub_1400ef510 (295 bytes)
// likely: that there is no result (heuristic)
void sub_1400ef510(struct s_1400ef510_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v6, v11;
    struct class_141fff7e0 *v5, *v7, *v9, *v10;
    void *v8, *v12, *v13;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    v3 = a2 * 112;
    local_50 = a2;
    v4 = a2 > 0x249249249249249 ? 0xffffffffffffffff : v3;
    if (v4 < 4096) {
        if (v4 == 0) {
            v5 = NULL;
        } else {
            v5 = (struct class_141fff7e0 *)sub_14038f5c0(v4) /* likely */;
        }
    } else {
        v6 = sub_14038f5c0(v4 > 0xffffffffffffffd8 ? 0xffffffffffffffff : v4 + 39) /* likely */;
        v5 = (struct class_141fff7e0 *)((v6 + 39) & 0xffffffffffffffe0);
        *(uint64_u *)((void *)v5 - 8) = v6;
    }
    v7 = (struct class_141fff7e0 *)a1->f0x0_64;
    v8 = (void *)a1->f0x8_64;
    local_48 = (uint64_t)v5;
    local_40 = (uint64_t)a1;
    sub_1400ef6a0(a1, v7, v8, v5);
    v9 = (struct class_141fff7e0 *)a1->f0x0_64;
    if (v9 != NULL) {
        sub_1400ef250(a1, v9, a1->f0x8_64);
        v10 = (struct class_141fff7e0 *)a1->f0x0_64;
        v11 = a1->f0x10_64 - (uint64_t)v10;
        if (v11 >= 4096) {
            v12 = (void *)v10 - 8;
            v13 = v12 - *(uint64_u *)v12;
            if ((uint64_t)v13 > 31) {
                _invalid_parameter_noinfo_noreturn(v13, v11) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
    }
    a1->f0x0_64 = (uint64_t)v5;
    a1->f0x8_64 = ((int64_t)(v2 - v1) >> 4 << 4) + (uint64_t)v5;
    a1->f0x10_64 = v3 + (uint64_t)v5;
    return;
}
