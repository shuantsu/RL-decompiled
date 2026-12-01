/* sub_14125ab40 @ 0x14125ab40
 * source (likely, from 1 reporter call): crypto\evp\encode.c:171
 * 389 bytes, 25 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125ab59 __chkstk
 *   0x14125aba3 sub_141246bc0
 *   0x14125abc9 memcpy (import)
 *   0x14125abec memcpy (import)
 *   0x14125ac05 sub_14125ae60
 *   0x14125ac45 sub_14125ae60
 *   0x14125ac97 memcpy (import)
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8eb30 "crypto\\evp\\encode.c"
 *   0x141f8eb48 "assertion failed: ctx->length <= (int)sizeof(ctx->enc_data)"
 * interface:
 *   signature: i32@rax sub_14125ab40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14125aab0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14125ab40_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[84];
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125ab40_0) == 93, "");

// 0x14125ab40 sub_14125ab40 (389 bytes)
// likely: the result (heuristic)
int32_t sub_14125ab40(struct s_14125ab40_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    int32_t v1, v2, v4, v5, v6, v10, v12, v13;
    uint32_t v3;
    uint64_t v7, v9, v11;
    void *v8;

    v1 = a5;
    __chkstk();
    *(uint32_u *)a3 = 0;
    if (v1 > 0) {
        v2 = a1->f0x4_32;
        if (v2 < 81) {
            v3 = v2;
        } else {
            sub_141246bc0("assertion failed: ctx->length <= (int)sizeof(ctx->enc_data)") /* likely */;
            v3 = a1->f0x4_32;
        }
        v4 = a1->f0x0_32;
        v5 = v3 - v4;
        if (v5 <= v1) {
            if (v4 == 0) {
                v6 = v1;
                v7 = 0;
            } else {
                v8 = (void *)a1 + 8;
                memcpy(v8 + v4, a4, (int64_t)v5) /* likely */;
                v7 = (int32_t)sub_14125ae60(a1, a2, v8, a1->f0x4_32);
                a2 = a2 + v7;
                a1->f0x0_32 = 0;
                if ((a1->f0x5c_8 & 1) == 0) {
                    *(uint8_t *)a2 = 10;
                    a2 = a2 + 1;
                    v7 = v7 + 1;
                }
                *(uint8_t *)a2 = 0;
                v6 = v1 - v5;
                v3 = a1->f0x4_32;
                a4 = a4 + v5;
            }
            if (v6 >= (int32_t)v3) {
                for (;;) {
                    if (v7 > 0x7fffffff) {
                        *(uint32_u *)a3 = 0;
                        return 0;
                    }
                    v9 = sub_14125ae60(a1, a2, a4, v3);
                    v10 = a1->f0x4_32;
                    v11 = (int32_t)v9;
                    a4 = a4 + v10;
                    v12 = v6 - v10;
                    a2 = a2 + v11;
                    v7 = v7 + v11;
                    if ((a1->f0x5c_8 & 1) == 0) {
                        *(uint8_t *)a2 = 10;
                        a2 = a2 + 1;
                        v7 = v7 + 1;
                    }
                    *(uint8_t *)a2 = 0;
                    v13 = a1->f0x4_32;
                    if (v12 >= v13) {
                        v3 = v13;
                        v6 = v12;
                    } else {
                        v6 = v12;
                        break;
                    }
                }
            }
            if (v7 >= 0x80000000) {
                *(uint32_u *)a3 = 0;
                return 0;
            }
            if (v6 != 0) {
                memcpy((void *)a1 + 8, a4, (int64_t)v6) /* likely */;
            }
            a1->f0x0_32 = v6;
            *(uint32_u *)a3 = v7;
        } else {
            memcpy((void *)a1 + 8 + v4, a4, (int64_t)v1) /* likely */;
            a1->f0x0_32 = a1->f0x0_32 + v1;
        }
        return 1;
    }
    return 0;
}
