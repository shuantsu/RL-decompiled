/* append_exp @ 0x1412a55b0
 * name: append_exp (string, likely)
 * source (likely, from 2 reporter calls): crypto\asn1\asn1_gen.c:468-473
 * name from strings (likely, unique): "append_exp" in crypto\asn1\asn1_gen.c:468-473
 * 234 bytes, 9 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a55b7 __chkstk
 *   0x1412a55d4 sub_1411f1920
 *   0x1412a55ec sub_1411f1a40
 *   0x1412a55fd sub_1411f1b40
 *   0x1412a5616 sub_1411f1920
 *   0x1412a562e sub_1411f1a40
 *   0x1412a563f sub_1411f1b40
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fba760 "crypto\\asn1\\asn1_gen.c"
 *   0x141fba7b8 "append_exp"
 * interface:
 *   signature: i32@rax append_exp(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412a55b0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[416];
            uint32_t f0x1a8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a55b0_0) == 428, "");

// 0x1412a55b0 append_exp (234 bytes)
// likely: the result (heuristic)
int32_t append_exp(struct s_1412a55b0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3;
    bool v4;
    int32_t v5;
    void *v6, *v7, *v8;

    v1 = a5;
    v2 = a6;
    __chkstk();
    v3 = a1->f0x0_32;
    v4 = v3 == -1;
    if (!v4 && v2 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\asn1_gen.c", 468, "append_exp");
        sub_1411f1b40(13, 179, 0) /* likely */;
        return 0;
    }
    v5 = a1->f0x1a8_32;
    if (v5 == 20) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\asn1_gen.c", 473, "append_exp");
        sub_1411f1b40(13, 174, 0) /* likely */;
        return 0;
    }
    a1->f0x1a8_32 = v5 + 1;
    if (v4) {
        v6 = (void *)a1 + (int64_t)v5 * 20;
        *(uint32_u *)(v6 + 24) = a2;
        *(uint32_u *)(v6 + 28) = a3;
    } else {
        v7 = (void *)a1 + (int64_t)v5 * 20;
        *(uint32_u *)(v7 + 24) = v3;
        *(uint32_u *)(v7 + 28) = a1->f0x4_32;
        a1->f0x0_64 = 0xffffffffffffffff;
    }
    v8 = (void *)a1 + (int64_t)v5 * 20;
    *(uint32_u *)(v8 + 36) = v1;
    *(uint32_u *)(v8 + 32) = a4;
    return 1;
}
