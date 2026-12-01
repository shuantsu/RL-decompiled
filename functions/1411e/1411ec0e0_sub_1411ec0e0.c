/* sub_1411ec0e0 @ 0x1411ec0e0
 * source (likely, from 5 reporter calls): crypto\stack\stack.c:68-415
 * contains code of (likely; no name: none is this function's alone): OPENSSL_sk_dup (crypto\stack\stack.c:74)
 * 278 bytes, 10 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ec0eb __chkstk
 *   0x1411ec103 sub_1411e16d0
 *   0x1411ec15c sub_1411e16d0
 *   0x1411ec178 memcpy (import)
 *   0x1411ec18b sub_1411f1920
 *   0x1411ec1a3 sub_1411f1a40
 *   0x1411ec1b4 sub_1411f1b40
 *   0x1411ec1cf sub_1411e1720
 *   0x1411ec1e4 sub_1411e1720
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f65b40 "crypto\\stack\\stack.c"
 *   0x141f65b58 "OPENSSL_sk_dup"
 * interface:
 *   signature: i64@rax sub_1411ec0e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec0e0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ec0e0_0) == 24, "");

struct s_1411ec0e0_16 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ec0e0_16) == 32, "");

// 0x1411ec0e0 sub_1411ec0e0 (278 bytes)
// likely: the result (heuristic)
struct s_1411ec0e0_16 *sub_1411ec0e0(struct s_1411ec0e0_0 *a1)
{
    struct s_1411ec0e0_16 *v1;
    bool v2;
    uint64_t v3;

    __chkstk();
    v1 = (struct s_1411ec0e0_16 *)sub_1411e16d0(32);
    v2 = v1 == NULL;
    if (!v2) {
        if (a1 != NULL) {
            *(uint128_u *)v1 = *(uint128_u *)a1;
            *(uint128_u *)&v1->f0x10_32 = *(uint128_u *)((void *)a1 + 16);
            if (a1->f0x0_32 != 0) {
                v3 = sub_1411e16d0((int64_t)(int32_t)a1->f0x14_32 << 3);
                v1->f0x8_64 = v3;
                if (v3 == 0) goto L_b7;
                memcpy(v3, a1->f0x8_64, (int64_t)(int32_t)a1->f0x0_32 << 3) /* likely */;
                return v1;
            }
        } else {
            v1->f0x0_32 = 0;
            v1->f0x10_32 = 0;
            v1->f0x18_64 = 0;
        }
        v1->f0x8_64 = 0;
        v1->f0x14_32 = 0;
        return v1;
    }
L_b7:
    sub_1411f1920();
    sub_1411f1a40("crypto\\stack\\stack.c", 74, "OPENSSL_sk_dup");
    sub_1411f1b40(15, 0xc0100, 0) /* likely */;
    if (!v2) {
        sub_1411e1720();
        sub_1411e1720();
    }
    return NULL;
}
