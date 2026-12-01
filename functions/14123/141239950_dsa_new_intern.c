/* dsa_new_intern @ 0x141239950
 * name: dsa_new_intern (string, likely)
 * source (likely, from 7 reporter calls): crypto\dsa\dsa_lib.c:138-180
 * name from strings (likely, unique): "dsa_new_intern" in crypto\dsa\dsa_lib.c:138-180
 * 652 bytes, 25 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141239960 __chkstk
 *   0x14123997d sub_1411e1a00
 *   0x14123998a sub_1411f1920
 *   0x1412399a2 sub_1411f1a40
 *   0x1412399b2 sub_1411f1b40
 *   0x1412399d3 sub_1411ecba0
 *   0x1412399e4 sub_1411f1920
 *   0x1412399fc sub_1411f1a40
 *   0x141239a0d sub_1411f1b40
 *   0x141239a24 sub_141293a40
 *   0x141239a46 ENGINE_init
 *   0x141239a53 sub_1411f1920
 *   0x141239a6b sub_1411f1a40
 *   0x141239a7c sub_1411f1b40
 *   0x141239aab (indirect)
 *   0x141239ab4 ENGINE_finish
 *   0x141239ac8 sub_1411ecfc0
 *   0x141239ad4 sub_1411ecb70
 *   0x141239add sub_141295f20
 *   0x141239ae6 sub_141213f20
 *   0x141239aef sub_141213f20
 *   0x141239b04 sub_1411e1720
 *   0x141239b1b sub_1412926c0
 *   0x141239b32 sub_1402790a0
 *   0x141239b43 sub_1411f1920
 *   0x141239b7c sub_1411ed900
 *   0x141239b9c (indirect)
 *   0x141239ba2 sub_1411f1920
 *   0x141239bba sub_1411f1a40
 * structure: 12 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f874b0 "crypto\\dsa\\dsa_lib.c"
 *   0x141f874c8 "dsa_new_intern"
 * interface:
 *   signature: i64@rax dsa_new_intern(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141239950_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_141213f20_0 * */
    uint64_t f0x68_64; /* struct s_141213f20_0 * */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[12];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[20];
    uint64_t f0x98_64; /* pointer */
    uint64_t f0xa0_64; /* struct s_1402790a0_0 * */
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141239950_16) == 184, "");

struct s_141213f20_0; /* likely: accessed elsewhere (types.h) */

// 0x141239950 dsa_new_intern (652 bytes)
// likely: the result (heuristic)
struct s_141239950_16 *dsa_new_intern(struct s_1402790a0_0 *a1, uint64_t a2)
{
    struct s_141239950_16 *v1;
    uint64_t v2, v3, v4, v6, v7, v8, v11;
    void *v5, *v10;
    int32_t v9;

    __chkstk();
    v1 = (struct s_141239950_16 *)sub_1411e1a00(192);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dsa\\dsa_lib.c", 138, "dsa_new_intern");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 10), 0xc0100, 0) /* likely */;
        return NULL;
    }
    v1->f0x80_32 = 1;
    v2 = sub_1411ecba0();
    v1->f0xa8_64 = v2;
    if (v2 != 0) {
        v1->f0xb0_64 = a2;
        v3 = sub_141293a40();
        v1->f0x98_64 = v3;
        v1->f0x70_32 = *(uint32_u *)(v3 + 64) & 0xfffffbff;
        if (a1 == NULL) {
            a1 = (struct s_1402790a0_0 *)sub_1412926c0();
        } else if ((uint32_t)ENGINE_init(a1) == 0) {
            sub_1411f1920();
            v4 = 156;
            v5 = (void *)"dsa_new_intern";
            goto L_b7;
        }
        v1->f0xa0_64 = (uint64_t)a1;
        if (a1 != NULL) {
            v6 = sub_1402790a0(a1);
            v1->f0x98_64 = v6;
            if (v6 == 0) {
                sub_1411f1920();
                v4 = 165;
                v5 = (void *)"dsa_new_intern";
                goto L_b7;
            }
        }
        v1->f0x70_32 = *(uint32_u *)(v1->f0x98_64 + 64) & 0xfffffbff;
        if ((uint32_t)sub_1411ed900(a2, 7, v1, (void *)v1 + 136) != 0) {
            v7 = *(uint64_u *)(v1->f0x98_64 + 48);
            if (v7 == 0) {
                return v1;
            }
            if ((uint32_t)((fn_t)v7)(v1) /* likely */ != 0) {
                return v1;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\dsa\\dsa_lib.c", 180, "dsa_new_intern");
            v8 = 0xc0105;
            goto L_b8;
        L_b7:
            sub_1411f1a40("crypto\\dsa\\dsa_lib.c", v4, v5);
            v8 = 0x80026;
        L_b8:
            sub_1411f1b40(10, v8, 0) /* likely */;
        }
        v9 = v1->f0x80_32;
        v1->f0x80_32 = v9 - 1;
        if (v9 > 1) {
            return NULL;
        }
        v10 = (void *)v1->f0x98_64;
        if (v10 != NULL) {
            v11 = *(uint64_u *)(v10 + 56);
            if (v11 != 0) {
                ((fn_t)v11)(v1) /* likely */;
            }
        }
        ENGINE_finish(v1->f0xa0_64);
        sub_1411ecfc0(7, v1, (void *)v1 + 136);
        sub_1411ecb70(v1->f0xa8_64);
        sub_141295f20((void *)v1 + 8);
        sub_141213f20(v1->f0x60_64);
        sub_141213f20(v1->f0x68_64);
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dsa\\dsa_lib.c", 145, "dsa_new_intern");
        sub_1411f1b40(10, 0xc0100, 0) /* likely */;
    }
    sub_1411e1720();
    return NULL;
}
