/* RSA_sign @ 0x1412c0ea0
 * name: RSA_sign (string, likely)
 * source (likely, from 3 reporter calls): crypto\rsa\rsa_sign.c:294-318
 * name from strings (likely, unique): "RSA_sign" in crypto\rsa\rsa_sign.c:294-306
 * 376 bytes, 15 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c0eb4 __chkstk
 *   0x1412c0ef7 (indirect)
 *   0x1412c0f0f sub_1411f1920
 *   0x1412c0f27 sub_1411f1a40
 *   0x1412c0f37 sub_1411f1b40
 *   0x1412c0f62 encode_pkcs1
 *   0x1412c0f7b sub_1412b6d90
 *   0x1412c0f8c sub_1411f1920
 *   0x1412c0fa4 sub_1411f1a40
 *   0x1412c0fb3 sub_1411f1b40
 *   0x1412c0fcd sub_1412b6a70
 *   0x1412c0ff8 sub_1411e1820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc3c18 "crypto\\rsa\\rsa_sign.c"
 *   0x141fc3c30 "RSA_sign"
 * interface:
 *   signature: i64@rax RSA_sign(i32 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412c0ea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1412c0ea0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c0ea0_32) == 32, "");

struct s_1412c0ea0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c0ea0_33) == 96, "");

// 0x1412c0ea0 RSA_sign (376 bytes)
// likely: the result (heuristic)
uint64_t RSA_sign(uint64_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1412c0ea0_32 *v1;
    uint64_t v2, v3, v4, v8;
    uint32_t v5;
    void *v6;
    int32_t v7;
    uint32_t local_38;
    uint64_t local_28;
    uint64_t local_20;

    __chkstk();
    v1 = (struct s_1412c0ea0_32 *)a6;
    local_28 = 0;
    local_20 = 0;
    v2 = *(uint64_u *)(v1->f0x18_64 + 88);
    if (v2 == 0) {
        if ((uint32_t)a1 != 114) {
            v3 = encode_pkcs1(&local_20, &local_28, (uint32_t)a1, a2, (uint32_t)a3) /* likely */;
            a2 = (void *)local_20;
            v4 = local_28;
            if ((uint32_t)v3 == 0) {
                v5 = 0;
                sub_1411e1820(a2, v4, "crypto\\rsa\\rsa_sign.c", 318) /* likely */;
                return v5;
            }
            v6 = a2;
        } else {
            if ((uint32_t)a3 != 36) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\rsa\\rsa_sign.c", 294, "RSA_sign");
                sub_1411f1b40(4, 131, 0) /* likely */;
                return 0;
            }
            v4 = 36;
            v6 = NULL;
        }
        if (v4 + 11 > (uint64_t)(int32_t)sub_1412b6d90(v1)) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\rsa\\rsa_sign.c", 306, "RSA_sign");
            sub_1411f1b40(4, 112, 0) /* likely */;
            a2 = v6;
            v5 = 0;
            sub_1411e1820(a2, v4, "crypto\\rsa\\rsa_sign.c", 318) /* likely */;
            return v5;
        }
        local_38 = 1;
        v7 = (uint32_t)sub_1412b6a70((uint32_t)v4, a2, a4, v1);
        if (v7 < 1) {
            a2 = v6;
            v5 = 0;
            sub_1411e1820(a2, v4, "crypto\\rsa\\rsa_sign.c", 318) /* likely */;
            return v5;
        }
        *(uint32_u *)a5 = v7;
        a2 = v6;
        v5 = 1;
        sub_1411e1820(a2, v4, "crypto\\rsa\\rsa_sign.c", 318) /* likely */;
        return v5;
    }
    v8 = ((fn_t)v2)(a1, a2, a3, a4, a5, v1, 0, 0) /* likely */;
    return v8;
}
