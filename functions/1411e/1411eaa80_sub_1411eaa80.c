/* sub_1411eaa80 @ 0x1411eaa80
 * source (likely, from 4 reporter calls): crypto\x509\v3_utl.c:848-871
 * 392 bytes, 23 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411eaa93 __chkstk
 *   0x1411eaae6 (indirect)
 *   0x1411eab08 memcmp (import)
 *   0x1411eab3d sub_1411edc60
 *   0x1411eab60 sub_141245030
 *   0x1411eab82 (indirect)
 *   0x1411eabad sub_1411edc60
 *   0x1411eabcc sub_1411e1720
 *   0x1411eabea sub_1411e1720
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f659d8 "crypto\\x509\\v3_utl.c"
 * interface:
 *   signature: i32@rax sub_1411eaa80(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411eaa80_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411eaa80_0) == 16, "");

// 0x1411eaa80 sub_1411eaa80 (392 bytes)
// likely: the result (heuristic)
int32_t sub_1411eaa80(struct s_1411eaa80_0 *a1, int32_t a2, fn_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v6, v8, v9, v12;
    int32_t v2, v3, v4, v10;
    void *v5, *v11;
    uint32_t v7;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = a1->f0x8_64;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        return 0;
    }
    if (a2 < 1) {
        v3 = (uint32_t)sub_141245030(&shadow_0, a1);
        if (v3 < 0) {
            return 0xffffffff;
        }
        v4 = (uint32_t)a3(shadow_0, (int64_t)v3, a5, a6, a4) /* likely */;
        if (v4 >= 1) {
            v5 = (void *)a7;
            if (v5 != NULL) {
                v6 = sub_1411edc60(shadow_0, (int64_t)v3, "crypto\\x509\\v3_utl.c", 865) /* likely */;
                *(uint64_u *)v5 = v6;
                if (v6 == 0) {
                    sub_1411e1720();
                    return 0xffffffff;
                }
            }
        }
        sub_1411e1720();
        v7 = v4;
        return v7;
    }
    if ((uint32_t)a2 != a1->f0x4_32) {
        return 0;
    }
    if (a2 != 22) {
        v8 = a6;
        if ((uint32_t)v2 != (uint32_t)v8) {
            v7 = 0;
            return v7;
        }
        v9 = memcmp(v1, a5, v8) /* likely */;
        if ((uint32_t)v9 != 0) {
            v7 = 0;
            return v7;
        }
        v7 = v9 + 1;
    } else {
        v10 = (uint32_t)a3(v1, (int64_t)v2, a5, a6, a4) /* likely */;
        if (v10 < 1) {
            v7 = v10;
            return v7;
        }
        v7 = v10;
    }
    v11 = (void *)a7;
    if (v11 != NULL) {
        v12 = sub_1411edc60(a1->f0x8_64, (int64_t)(int32_t)a1->f0x0_32, "crypto\\x509\\v3_utl.c", 848) /* likely */;
        *(uint64_u *)v11 = v12;
        if (v12 == 0) {
            return 0xffffffff;
        }
    }
    return v7;
}
