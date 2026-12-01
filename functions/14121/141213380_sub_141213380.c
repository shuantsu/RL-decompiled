/* sub_141213380 @ 0x141213380
 * 386 bytes, 27 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141213390 __chkstk
 *   0x1412133c5 (indirect)
 *   0x1412133dd (indirect)
 *   0x1412133f3 sub_1411ec540
 *   0x141213400 sub_1411ec2e0
 *   0x141213412 sub_1411ec6f0
 *   0x14121344c (indirect)
 *   0x141213474 (indirect)
 *   0x14121348f (indirect)
 *   0x1412134a1 sub_141266330
 *   0x1412134c0 sub_141212ad0
 *   0x1412134cd sub_141213010
 * structure: 15 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141213380(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141213010_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141213380_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141213380_32 * */
    uint64_t f0x8_64; /* struct s_141213380_33 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64; /* struct s_1411ec2e0_0 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141213380_0) == 96, "");

struct s_141213380_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[112];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141213380_32) == 192, "");

struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213380_16 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141213380_16) == 4, "");

struct s_141213380_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141213380_33) == 184, "");

// 0x141213380 sub_141213380 (386 bytes)
// likely: the result (heuristic)
struct s_141213380_16 *sub_141213380(struct s_141213380_0 *a1)
{
    uint32_t v1, v8, v9;
    struct s_1411ec2e0_0 *v2, *v3;
    struct s_141213380_33 *v4;
    uint64_t v5, v7;
    struct s_141213380_16 *v6;
    uint64_t local_18;
    uint64_t local_10;

    __chkstk();
    a1->f0x38_32 = 1;
    for (;;) {
        if (a1->f0x8_64 == 0) {
            v1 = (uint32_t)((fn_t)*(uint64_u *)(a1->f0x0_64 + 64))(a1->f0x10_64) /* likely */;
        } else {
            v1 = (uint32_t)((fn_t)*(uint64_u *)(a1->f0x0_64 + 184))(a1->f0x10_64) /* likely */;
            if (a1->f0x8_64 == 0) {
                v1 = (uint32_t)((fn_t)*(uint64_u *)(a1->f0x0_64 + 64))(a1->f0x10_64) /* likely */;
            }
        }
        if (v1 != 0) break;
        v2 = (struct s_1411ec2e0_0 *)a1->f0x40_64;
        if (v2 != NULL) {
            if ((uint32_t)sub_1411ec540(v2) == 0) {
                sub_1411ec2e0(a1->f0x40_64);
                a1->f0x40_64 = 0;
            }
        }
        v3 = (struct s_1411ec2e0_0 *)a1->f0x40_64;
        if (v3 == NULL) {
            v4 = (struct s_141213380_33 *)a1->f0x8_64;
            if (v4 != NULL) {
                v5 = a1->f0x10_64;
                local_18 = 0;
                local_10 = (uint64_t)a1;
                if ((uint32_t)((fn_t)v4->f0xb0_64)(v5, sub_141266bb0, &local_18, sub_141266710, (void *)a1 + 72) /* likely */ == 0) {
                    if ((uint32_t)sub_141213010(a1) != 0) break;
                    a1->f0x3c_32 = 1;
                    break;
                }
                if (a1->f0x8_64 != 0) {
                    v6 = (struct s_141213380_16 *)local_18;
                    goto L_b15;
                }
            }
            v6 = (struct s_141213380_16 *)((fn_t)*(uint64_u *)(a1->f0x0_64 + 56))(a1->f0x10_64, a1->f0x50_64, a1->f0x58_64) /* likely */;
        } else {
            v6 = (struct s_141213380_16 *)sub_1411ec6f0(v3);
        }
    L_b15:
        v7 = a1->f0x18_64;
        if (v7 != 0 && v6 != NULL) {
            v6 = (struct s_141213380_16 *)((fn_t)v7)(v6, a1->f0x20_64) /* likely */;
            if (v6 == NULL) continue;
        }
        sub_141266330((void *)a1 + 72);
        if (v6 == NULL) {
            return v6;
        }
        v8 = a1->f0x28_32;
        if (v8 != 0) {
            v9 = v6->f0x0_32;
            if (v9 >= 2 && v8 != v9) {
                sub_141212ad0(v6);
                continue;
            }
        }
        return v6;
    }
    return NULL;
}
