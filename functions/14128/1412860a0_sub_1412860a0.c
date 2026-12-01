/* sub_1412860a0 @ 0x1412860a0
 * source (likely, from 1 reporter call): crypto\evp\e_des3.c:398
 * contains code of (likely; no name: none is this function's alone): des_ede3_wrap_cipher (crypto\evp\e_des3.c:398)
 * 420 bytes, 16 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412860aa __chkstk
 *   0x1412860ed sub_1411f7700
 *   0x1412860f6 sub_1411f1920
 *   0x14128610e sub_1411f1a40
 *   0x14128611f sub_1411f1b40
 *   0x14128612e sub_1403e9b40
 *   0x141286157 memmove (import)
 *   0x141286167 sub_1412d18c0
 *   0x141286199 sub_14000b700
 *   0x1412861a7 sub_141203b70
 *   0x1412861d7 sub_141285ad0
 *   0x1412861e5 sub_1411efab0
 *   0x141286202 sub_141285ad0
 *   0x141286222 sub_141286300
 *   0x141286236 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x141f9fe88 "des_ede3_wrap_cipher"
 *   0x141f9fea0 "crypto\\evp\\e_des3.c"
 * interface:
 *   signature: i32@rax sub_1412860a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r12, r13, r14, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, gs_base}; writes {rax, r12, r13, xmm0, xmm6, xmm7, xmm8, xmm9, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_1403e9b40_0; /* likely: accessed elsewhere (types.h) */

struct s_1412860a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412860a0_32) == 48, "");

// 0x1412860a0 sub_1412860a0 (420 bytes)
// likely: the result (heuristic)
int32_t sub_1412860a0(struct s_1403e9b40_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v3, v5;
    void *v2;
    struct s_1412860a0_32 *v4;
    uint64_t local_58;

    __chkstk();
    if (a4 > 0x3fffffff || ((uint8_t)a4 & 7) != 0) {
        v1 = 0xffffffff;
    } else if ((uint32_t)sub_1411f7700(a2, a3, (uint32_t)a4) == 0) {
        if ((uint32_t)sub_1403e9b40(a1) == 0) {
            v1 = sub_141286300(a1, a2, a3, a4);
        } else if (a2 != NULL) {
            v2 = a2 + 8;
            memmove(v2, a3, a4) /* likely */;
            v3 = sub_1412d18c0(a3, a4, &local_58, /*out rbp*/ &v4);
            if (v3 != 0) {
                *(uint64_u *)(a2 + a4 + 8) = local_58;
                sub_14000b700(&local_58, 20);
                if ((int32_t)sub_141203b70((void *)v4 + 40, 8) > 0) {
                    *(uint64_u *)a2 = v4->f0x28_64;
                    sub_141285ad0(v4, v2, v2, a4 + 8);
                    v5 = a4 + 16;
                    sub_1411efab0(a2, 0, v5);
                    v4->f0x28_64 = 0x521e8792ca2dd4a;
                    sub_141285ad0(v4, a2, a2, v5);
                    v1 = (uint32_t)v5;
                } else {
                    v1 = 0xffffffff;
                }
            } else {
                v1 = 0xffffffff;
            }
        } else {
            v1 = (uint32_t)(a4 + 16);
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\e_des3.c", 398, "des_ede3_wrap_cipher");
        sub_1411f1b40(6, 162, 0) /* likely */;
        v1 = 0;
    }
    return v1;
}
