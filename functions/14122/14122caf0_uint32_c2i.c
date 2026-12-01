/* uint32_c2i @ 0x14122caf0
 * name: uint32_c2i (string, likely)
 * source (likely, from 3 reporter calls): crypto\asn1\x_int64.c:200-212
 * name from strings (likely, unique): "uint32_c2i" in crypto\asn1\x_int64.c:200-212
 * 387 bytes, 18 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122cb05 __chkstk
 *   0x14122cb2b sub_14122c750
 *   0x14122cb56 sub_141244220
 *   0x14122cb6c sub_1411f1920
 *   0x14122cb84 sub_1411f1a40
 *   0x14122cb95 sub_1411f1b40
 *   0x14122cbd1 sub_1411f1920
 *   0x14122cbe9 sub_1411f1a40
 *   0x14122cbfa sub_1411f1b40
 *   0x14122cc33 sub_1411f1920
 *   0x14122cc4b sub_1411f1a40
 *   0x14122cc5c sub_1411f1b40
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f85948 "crypto\\asn1\\x_int64.c"
 *   0x141f859a0 "uint32_c2i"
 * interface:
 *   signature: i32@rax uint32_c2i(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14122caf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122caf0_32) == 33, "");

// 0x14122caf0 uint32_c2i (387 bytes)
// likely: the result (heuristic)
int32_t uint32_c2i(void *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_14122caf0_32 *v1;
    uint64_t v2;
    void *v3;
    bool v4;
    uint64_t local_18;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    __chkstk();
    v1 = (struct s_14122caf0_32 *)a6;
    local_18 = 0;
    shadow_0 = 0;
    if (*(uint64_u *)a1 != 0) {
        v2 = 0;
    } else {
        if ((uint32_t)sub_14122c750(a1) == 0) {
            return 0;
        }
        v2 = local_18;
    }
    v3 = *(ptr_u *)a1;
    if (a3 == 0) {
        *(uint32_u *)v3 = v2;
        return 1;
    }
    if ((uint32_t)sub_141244220(&local_18, &shadow_0, &shadow_1, a3) == 0) {
        return 0;
    }
    if ((v1->f0x20_8 & 2) != 0) {
        v2 = local_18;
        if (shadow_0 != 0) {
            if (v2 < 0x80000001) {
                v2 = -v2;
                *(uint32_u *)v3 = v2;
                return 1;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\asn1\\x_int64.c", 205, "uint32_c2i");
            sub_1411f1b40(13, 224, 0) /* likely */;
            return 0;
        }
        v4 = v2 < 0x80000000;
    } else {
        if (shadow_0 != 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\asn1\\x_int64.c", 200, "uint32_c2i");
            sub_1411f1b40(13, 226, 0) /* likely */;
            return 0;
        }
        v2 = local_18;
        v4 = v2 < 0x100000000;
    }
    if (!v4) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\x_int64.c", 212, "uint32_c2i");
        sub_1411f1b40(13, 223, 0) /* likely */;
        return 0;
    }
    *(uint32_u *)v3 = v2;
    return 1;
}
