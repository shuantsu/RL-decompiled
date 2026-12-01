/* uint64_c2i @ 0x14122c860
 * name: uint64_c2i (string, likely)
 * source (likely, from 2 reporter calls): crypto\asn1\x_int64.c:97-102
 * name from strings (likely, unique): "uint64_c2i" in crypto\asn1\x_int64.c:97-102
 * 313 bytes, 15 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122c875 __chkstk
 *   0x14122c89b sub_14122c750
 *   0x14122c8c6 sub_141244220
 *   0x14122c8dc sub_1411f1920
 *   0x14122c8f4 sub_1411f1a40
 *   0x14122c905 sub_1411f1b40
 *   0x14122c93e sub_1411f1920
 *   0x14122c956 sub_1411f1a40
 *   0x14122c967 sub_1411f1b40
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f85948 "crypto\\asn1\\x_int64.c"
 *   0x141f85970 "uint64_c2i"
 * interface:
 *   signature: i32@rax uint64_c2i(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14122c860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122c860_32) == 33, "");

// 0x14122c860 uint64_c2i (313 bytes)
// likely: the result (heuristic)
int32_t uint64_c2i(void *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_14122c860_32 *v1;
    uint64_t v2;
    void *v3;
    uint64_t local_18;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    __chkstk();
    v1 = (struct s_14122c860_32 *)a6;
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
        *(uint64_u *)v3 = v2;
        return 1;
    }
    if ((uint32_t)sub_141244220(&local_18, &shadow_0, &shadow_1, a3) == 0) {
        return 0;
    }
    if ((v1->f0x20_8 & 2) != 0) {
        v2 = local_18;
        if (shadow_0 != 0) {
            v2 = -v2;
        } else if (v2 >= 0x8000000000000000) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\asn1\\x_int64.c", 102, "uint64_c2i");
            sub_1411f1b40(13, 223, 0) /* likely */;
            return 0;
        }
    } else {
        if (shadow_0 != 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\asn1\\x_int64.c", 97, "uint64_c2i");
            sub_1411f1b40(13, 226, 0) /* likely */;
            return 0;
        }
        v2 = local_18;
    }
    *(uint64_u *)v3 = v2;
    return 1;
}
