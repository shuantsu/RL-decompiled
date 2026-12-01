/* sub_141720cc0 @ 0x141720cc0
 * 523 bytes, 22 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141720d0f sub_140002ed0
 *   0x141720d82 sub_1400040b0
 *   0x141720dd3 sub_1400040b0
 *   0x141720e0d __security_check_cookie
 *   0x141720e36 sub_141711770
 *   0x141720e4b sub_141711770
 *   0x141720e91 sub_141711240
 *   0x141720eab sub_141711770
 *   0x141720eb8 sub_141711240
 *   0x141720ec5 sub_141711240
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f431fc "1.2.3"
 *   0x14201a134 "text"
 *   0x142038744 "end"
 *   0x14206d8c4 "IDAT"
 *   0x14206d8d0 "invalid zlib state"
 *   0x14206d8e8 "zlib failed to initialize compressor ("
 *   0x14206d910 ") version error"
 *   0x14206d920 ") stream error"
 *   0x14206d930 ") memory error"
 *   0x14206d940 ") unknown error"
 *   0x14206d950 "zstream already in use (internal error)"
 * interface:
 *   signature: void sub_141720cc0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141720cc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[452];
    uint32_t f0x1c4_32;
    uint32_t f0x1c8_32;
    uint32_t f0x1cc_32;
    uint32_t f0x1d0_32;
    uint32_t f0x1d4_32;
    uint32_t f0x1d8_32;
    uint32_t f0x1dc_32;
    uint32_t f0x1e0_32;
    uint32_t f0x1e4_32;
    uint32_t f0x1e8_32;
    uint32_t f0x1ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141720cc0_0) == 496, "");

// 0x141720cc0 sub_141720cc0 (523 bytes)
// likely: that there is no result (heuristic)
void sub_141720cc0(struct s_141720cc0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4;
    uint64_t v2, v5, v6;
    void *v3, *v7;
    uint8_t local_58[64];

    v1 = a1->f0x1c4_32;
    if (((uint8_t)v1 & 4) != 0) {
        sub_141711240(a1, "zstream already in use (internal error)") /* likely */;
        __trap("bp");
    }
    if (v1 == a2) {
        a1->f0x1c4_32 = a1->f0x1c4_32 | 4;
        return;
    }
    if (v1 != 0) {
        v2 = sub_140002ed0((void *)a1 + 352);
        a1->f0x1c4_32 = 0;
        if ((uint32_t)v2 != 0) {
            v3 = (void *)"end";
            v4 = v2;
            goto L_b11;
        }
    }
    if (a2 == 1) {
        v5 = sub_1400040b0((void *)a1 + 352, a1->f0x1c8_32, a1->f0x1cc_32, a1->f0x1d0_32, a1->f0x1d4_32, a1->f0x1d8_32, "1.2.3", 88);
        v3 = (void *)"IDAT";
    } else {
        if (a2 != 2) {
            sub_141711240(a1, "invalid zlib state") /* likely */;
            __trap("bp");
        }
        v5 = sub_1400040b0((void *)a1 + 352, a1->f0x1dc_32, a1->f0x1e0_32, a1->f0x1e4_32, a1->f0x1e8_32, a1->f0x1ec_32, "1.2.3", 88);
        v3 = (void *)"text";
    }
    if ((uint32_t)v5 == 0) {
        a1->f0x1c4_32 = a2;
        a1->f0x1c4_32 = a1->f0x1c4_32 | 4;
        return;
    }
    v4 = v5;
L_b11:
    v6 = sub_141711770(local_58, 64, sub_141711770(local_58, 64, 0, "zlib failed to initialize compressor ("), v3);
    if (v4 == -6) {
        v7 = (void *)") version error";
    } else if (v4 == -4) {
        v7 = (void *)") memory error";
    } else if (v4 == -2) {
        v7 = (void *)") stream error";
    } else {
        v7 = (void *)") unknown error";
    }
    sub_141711770(local_58, 64, v6, v7);
    sub_141711240(a1, local_58) /* likely */;
    __trap("bp");
}
