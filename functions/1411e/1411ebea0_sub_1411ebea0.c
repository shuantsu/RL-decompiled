/* sub_1411ebea0 @ 0x1411ebea0
 * source (likely, from 5 reporter calls): crypto\stack\stack.c:123-415
 * contains code of (likely; no name: none is this function's alone): OPENSSL_sk_deep_copy (crypto\stack\stack.c:123)
 * 382 bytes, 21 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ebeb9 __chkstk
 *   0x1411ebed7 sub_1411e16d0
 *   0x1411ebf3c sub_1411e1a00
 *   0x1411ebf5e (indirect)
 *   0x1411ebf9d (indirect)
 *   0x1411ebfa5 sub_1411f1920
 *   0x1411ebfbd sub_1411f1a40
 *   0x1411ebfce sub_1411f1b40
 *   0x1411ebfe9 sub_1411e1720
 *   0x1411ebffe sub_1411e1720
 * structure: 12 ifs, 0 switches, 2 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f65b40 "crypto\\stack\\stack.c"
 *   0x141f65b68 "OPENSSL_sk_deep_copy"
 * interface:
 *   signature: i64@rax sub_1411ebea0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ebea0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ebea0_0) == 16, "");

struct s_1411ebea0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ebea0_32) == 32, "");

// 0x1411ebea0 sub_1411ebea0 (382 bytes)
// likely: the result (heuristic)
uint64_t sub_1411ebea0(struct s_1411ebea0_0 *a1, fn_t a2, fn_t a3)
{
    struct s_1411ebea0_32 *v1;
    bool v2;
    int32_t v3, v4, v10, v11;
    uint64_t v5, v6, v7, v8, v9, v13;
    int64_t v12;

    __chkstk();
    v1 = (struct s_1411ebea0_32 *)sub_1411e16d0(32);
    v2 = v1 == NULL;
    if (!v2) {
        if (a1 != NULL) {
            *(uint128_u *)v1 = *(uint128_u *)a1;
            *(uint128_u *)&v1->f0x10_32 = *(uint128_u *)((void *)a1 + 16);
            v3 = a1->f0x0_32;
            if (v3 != 0) {
                v4 = v3 > 4 ? v3 : 4;
                v1->f0x14_32 = v4;
                v5 = sub_1411e1a00((int64_t)v4 << 3);
                v1->f0x8_64 = v5;
                if (v5 == 0) goto L_b17;
                if ((int32_t)v1->f0x0_32 < 1) {
                    return (uint64_t)v1;
                }
                v6 = 0;
                v7 = 0;
                for (;;) {
                    v8 = *(uint64_u *)(v6 + a1->f0x8_64);
                    if (v8 == 0) goto continue_b10;
                    v9 = a2(v8) /* likely */;
                    *(uint64_u *)(v6 + v1->f0x8_64) = v9;
                    if (v9 == 0) break;
                continue_b10:
                    v10 = (uint32_t)v7 + 1;
                    if (v10 >= (int32_t)v1->f0x0_32) {
                        return (uint64_t)v1;
                    }
                    v6 = v6 + 8;
                    v7 = (uint32_t)v10;
                }
                v11 = v7 - 1;
                if (v11 < 0) goto L_b17;
                v12 = v11;
                for (;;) {
                    v13 = *(uint64_u *)(v1->f0x8_64 + (v12 << 3));
                    if (v13 != 0) {
                        a3(v13) /* likely */;
                    }
                    v12 = v12 - 1;
                    if (v12 <= -1) goto L_b17;
                }
            }
        } else {
            v1->f0x0_32 = 0;
            v1->f0x10_32 = 0;
            v1->f0x18_64 = 0;
        }
        v1->f0x8_64 = 0;
        v1->f0x14_32 = 0;
        return (uint64_t)v1;
    }
L_b17:
    sub_1411f1920();
    sub_1411f1a40("crypto\\stack\\stack.c", 123, "OPENSSL_sk_deep_copy");
    sub_1411f1b40(15, 0xc0100, 0) /* likely */;
    if (!v2) {
        sub_1411e1720();
        sub_1411e1720();
    }
    return 0;
}
