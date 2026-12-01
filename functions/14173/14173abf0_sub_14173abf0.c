/* sub_14173abf0 @ 0x14173abf0
 * 341 bytes, 24 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173ac5b SwitchToThread (import)
 *   0x14173ac8a sub_1417392d0
 *   0x14173acf2 sub_141739030
 *   0x14173ad03 sub_14173af10
 *   0x14173ad22 sub_141739f10
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14173abf0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417391c0_0 (likely: the first parameter of 21 functions, structs.tsv)
 */
struct s_14173abf0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14173abf0_33 * */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[40];
    uint64_t f0x68_64;
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173abf0_0) == 113, "");

struct s_14173abf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173abf0_32) == 36, "");

struct s_14173abf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[127658];
    uint8_t f0x1f2aa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173abf0_33) == 127659, "");

// 0x14173abf0 sub_14173abf0 (341 bytes)
// likely: the result (heuristic)
uint64_t sub_14173abf0(struct s_14173abf0_0 *a1)
{
    struct s_14173abf0_32 *v1;
    uint8_t v2, v6;
    bool v3, v7, v13;
    int32_t v4;
    uint64_t v5, v8, v9, v10, v11;
    struct s_14173abf0_33 *v12;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_38 = 0xfffffffffffffffe;
    v1 = (struct s_14173abf0_32 *)a1->f0x68_64;
    if ((uint64_t)v1 == 2) {
        return (uint64_t)v1;
    }
    local_30 = (uint64_t)&a1->f0x70_8;
    local_28 = 1;
    v2 = a1->f0x70_8;
    v3 = v2 == 0;
    a1->f0x70_8 = v3 ? 1 : v2;
    if ((uint8_t)-v2 == 0) {
        v1 = (struct s_14173abf0_32 *)(v3 ? 0 : (uint64_t)v2);
    } else {
        v4 = 1;
        do {
            if (v4 > 16) {
                SwitchToThread() /* likely */;
            } else {
                if (v4 != 0) {
                    v5 = v4;
                    do {
                        pause();
                        v5 = v5 - 1;
                    } while (v5 != 0);
                }
                v4 = v4 << 1;
            }
            v6 = a1->f0x70_8;
            v7 = v6 == 0;
            a1->f0x70_8 = v7 ? 1 : v6;
        } while ((uint8_t)-v6 != 0);
        v1 = (struct s_14173abf0_32 *)(v7 ? 0 : (uint64_t)v6);
    }
    if (a1->f0x68_64 == 2) {
        a1->f0x70_8 = 0;
        return (uint64_t)v1;
    }
    a1->f0x68_64 = 1;
    shadow_0 = 0x200000;
    v1 = (struct s_14173abf0_32 *)sub_1417392d0(a1, &shadow_0);
    if (v1 == NULL) {
        a1->f0x68_64 = 2;
    } else {
        v8 = shadow_0;
        if (v8 > 39) {
            v1->f0x20_32 = 0;
            v1->f0x10_64 = v8;
            v9 = ((uint64_t)v1 + 47) & 0xfffffffffffffff8;
            v10 = (v8 - 64 + (uint64_t)v1) & 0xffffffffffffc000;
            if (v10 > v9) {
                v11 = v10 - v9;
                if (v11 >= 0x8000) {
                    v1->f0x18_64 = v11;
                    if (v9 != 0) {
                        sub_141739030((void *)a1 + 8, v1);
                        v1 = (struct s_14173abf0_32 *)sub_14173af10(a1, v1, v9, 1);
                        a1->f0x38_64 = a1->f0x38_64 + 1;
                        a1->f0x68_64 = 2;
                        a1->f0x70_8 = 0;
                        return (uint64_t)v1;
                    }
                }
            }
            v12 = (struct s_14173abf0_33 *)a1->f0x0_64;
            v13 = v12->f0x1f2aa_8 == 0;
        } else {
            v13 = *(uint8_t *)(a1->f0x0_64 + 0x1f2aa) == 0;
            v12 = (struct s_14173abf0_33 *)v1;
        }
        if (v13) {
            v1 = (struct s_14173abf0_32 *)sub_141739f10(a1, v1, v8);
            a1->f0x68_64 = 2;
        } else {
            a1->f0x68_64 = 2;
            v1 = (struct s_14173abf0_32 *)v12;
        }
    }
    a1->f0x70_8 = 0;
    return (uint64_t)v1;
}
