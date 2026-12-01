/* sub_141307080 @ 0x141307080
 * source (likely, from 1 reporter call): providers\implementations\ciphers\cipher_tdes_wrap.c:139
 * contains code of (likely; no name: none is this function's alone): tdes_wrap_cipher (providers\implementations\ciphers\cipher_tdes_wrap.c:139)
 * 454 bytes, 18 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130708e __chkstk
 *   0x1413070c0 sub_14028edf0
 *   0x1413070d6 sub_1411f1920
 *   0x1413070ee sub_1411f1a40
 *   0x1413070fd sub_1411f1b40
 *   0x14130710c __security_check_cookie
 *   0x141307152 memmove (import)
 *   0x141307162 sub_1412d18c0
 *   0x14130718e sub_14000b700
 *   0x1413071a8 sub_141203d00
 *   0x1413071dd (indirect)
 *   0x1413071e8 sub_1411efab0
 *   0x141307210 (indirect)
 *   0x141307226 sub_1413072e0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x141fe8318 "tdes_wrap_cipher"
 *   0x141fe8330 "providers\\implementations\\ciphers\\cipher_tdes_wrap.c"
 * interface:
 *   signature: i32@rax sub_141307080(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r13, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, gs_base}; writes {rax, r13, xmm0, xmm6, xmm7, xmm8, xmm9, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141307080_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141307080_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[87];
    uint64_t f0x94_64;
    uint8_t _pad_0x9c[12];
    uint64_t f0xa8_64; /* pointer */
    uint8_t _pad_0xb0[8];
    uint64_t f0xb8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141307080_0) == 192, "");

// 0x141307080 sub_141307080 (454 bytes)
// likely: the result (heuristic)
int32_t sub_141307080(struct s_141307080_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v5, *v6;
    uint64_t v2, v3, v4;
    uint64_t local_58;

    __chkstk();
    v1 = (void *)a5;
    *(uint64_u *)a3 = 0;
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    v2 = a6;
    if (a4 >= v2) {
        if (v2 > 0x3fffffff) {
            return 0;
        }
        if (((uint8_t)v2 & 7) != 0) {
            return 0;
        }
        if ((a1->f0x3c_8 & 2) == 0) {
            v3 = (uint32_t)sub_1413072e0(a1, a2, v1, v2);
        } else {
            v3 = v2 + 16;
            if (a2 != NULL) {
                memmove(a2 + 8, v1, v2) /* likely */;
                v4 = sub_1412d18c0(v1, v2, &local_58, /*out r12*/ &a3, /*out rbp*/ &v5);
                if (v4 != 0) {
                    *(uint64_u *)(v5 + v2 + 8) = local_58;
                    sub_14000b700(&local_58, 20);
                    if ((int32_t)sub_141203d00(a1->f0xb8_64, (void *)a1 + 148, 8, 0) /* likely */ > 0) {
                        *(uint64_u *)v5 = a1->f0x94_64;
                        v6 = v5 + 8;
                        VCALL(&a1->f0xa8_64, 1)(a1, v6, v6, v2 + 8) /* likely */;
                        sub_1411efab0(v5, 0, v3);
                        a1->f0x94_64 = 0x521e8792ca2dd4a;
                        VCALL(&a1->f0xa8_64, 1)(a1, v5, v5, v3) /* likely */;
                    } else {
                        v3 = 0;
                    }
                } else {
                    v3 = 0;
                }
            }
        }
        if ((int32_t)v3 >= 1) {
            *(uint64_u *)a3 = (int32_t)v3;
            return 1;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\ciphers\\cipher_tdes_wrap.c", 139, "tdes_wrap_cipher");
        sub_1411f1b40(57, 106, 0) /* likely */;
    }
    return 0;
}
