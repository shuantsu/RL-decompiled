/* dh_new_intern @ 0x141239460
 * name: dh_new_intern (string, likely)
 * source (likely, from 7 reporter calls): crypto\dh\dh_lib.c:86-120
 * name from strings (likely, unique): "dh_new_intern" in crypto\dh\dh_lib.c:86-120
 * 639 bytes, 25 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141239470 __chkstk
 *   0x14123948d sub_1411e1a00
 *   0x14123949a sub_1411f1920
 *   0x1412394b0 sub_1411f1a40
 *   0x1412394c0 sub_1411f1b40
 *   0x1412394e1 sub_1411ecba0
 *   0x1412394f2 sub_1411f1920
 *   0x14123950a sub_1411f1a40
 *   0x14123951b sub_1411f1b40
 *   0x141239532 sub_1412931e0
 *   0x141239550 ENGINE_init
 *   0x14123955d sub_1411f1920
 *   0x141239575 sub_1411f1a40
 *   0x141239586 sub_1411f1b40
 *   0x1412395b5 (indirect)
 *   0x1412395be ENGINE_finish
 *   0x1412395d2 sub_1411ecfc0
 *   0x1412395de sub_1411ecb70
 *   0x1412395e7 sub_141295f20
 *   0x1412395f0 sub_141213f20
 *   0x1412395f9 sub_141213f20
 *   0x14123960e sub_1411e1720
 *   0x141239625 sub_1412928c0
 *   0x14123963c sub_1403cd130
 *   0x14123964d sub_1411f1920
 *   0x14123967f sub_1411ed3d0
 *   0x14123969f (indirect)
 *   0x1412396a5 sub_1411f1920
 *   0x1412396bd sub_1411f1a40
 * structure: 12 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f87488 "crypto\\dh\\dh_lib.c"
 *   0x141f874a0 "dh_new_intern"
 * interface:
 *   signature: i64@rax dh_new_intern(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403cd130_0; /* likely: accessed elsewhere (types.h) */

struct s_141239460_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_141213f20_0 * */
    uint64_t f0x70_64; /* struct s_141213f20_0 * */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[12];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[20];
    uint64_t f0xa0_64; /* struct s_1403cd130_0 * */
    uint64_t f0xa8_64;
    uint64_t f0xb0_64; /* pointer */
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141239460_16) == 192, "");

struct s_141213f20_0; /* likely: accessed elsewhere (types.h) */

// 0x141239460 dh_new_intern (639 bytes)
// likely: the result (heuristic)
struct s_141239460_16 *dh_new_intern(struct s_1403cd130_0 *a1, uint64_t a2)
{
    struct s_141239460_16 *v1;
    uint64_t v2, v3, v4, v6, v7, v8, v11;
    void *v5, *v10;
    int32_t v9;

    __chkstk();
    v1 = (struct s_141239460_16 *)sub_1411e1a00(200);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dh\\dh_lib.c", (uint32_t)((uint64_t)v1 + 79), "dh_new_intern");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 5), 0xc0100, 0) /* likely */;
        return NULL;
    }
    v1->f0x88_32 = 1;
    v2 = sub_1411ecba0();
    v1->f0xb8_64 = v2;
    if (v2 != 0) {
        v1->f0xa8_64 = a2;
        v3 = sub_1412931e0();
        v1->f0xb0_64 = v3;
        v1->f0x78_32 = *(uint32_u *)(v3 + 48);
        if (a1 == NULL) {
            a1 = (struct s_1403cd130_0 *)sub_1412928c0();
        } else if ((uint32_t)ENGINE_init(a1) == 0) {
            sub_1411f1920();
            v4 = 97;
            v5 = (void *)"dh_new_intern";
            goto L_b7;
        }
        v1->f0xa0_64 = (uint64_t)a1;
        if (a1 != NULL) {
            v6 = sub_1403cd130(a1);
            v1->f0xb0_64 = v6;
            if (v6 == 0) {
                sub_1411f1920();
                v4 = 106;
                v5 = (void *)"dh_new_intern";
                goto L_b7;
            }
        }
        v1->f0x78_32 = *(uint32_u *)(v1->f0xb0_64 + 48);
        if ((uint32_t)sub_1411ed3d0(6, v1, (void *)v1 + 144) != 0) {
            v7 = *(uint64_u *)(v1->f0xb0_64 + 32);
            if (v7 == 0) {
                return v1;
            }
            if ((uint32_t)((fn_t)v7)(v1) /* likely */ != 0) {
                return v1;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\dh\\dh_lib.c", 120, "dh_new_intern");
            v8 = 0xc0105;
            goto L_b8;
        L_b7:
            sub_1411f1a40("crypto\\dh\\dh_lib.c", v4, v5);
            v8 = 0x80026;
        L_b8:
            sub_1411f1b40(5, v8, 0) /* likely */;
        }
        v9 = v1->f0x88_32;
        v1->f0x88_32 = v9 - 1;
        if (v9 > 1) {
            return NULL;
        }
        v10 = (void *)v1->f0xb0_64;
        if (v10 != NULL) {
            v11 = *(uint64_u *)(v10 + 40);
            if (v11 != 0) {
                ((fn_t)v11)(v1) /* likely */;
            }
        }
        ENGINE_finish(v1->f0xa0_64);
        sub_1411ecfc0(6, v1, (void *)v1 + 144);
        sub_1411ecb70(v1->f0xb8_64);
        sub_141295f20((void *)v1 + 8);
        sub_141213f20(v1->f0x68_64);
        sub_141213f20(v1->f0x70_64);
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dh\\dh_lib.c", 86, "dh_new_intern");
        sub_1411f1b40(5, 0xc0100, 0) /* likely */;
    }
    sub_1411e1720();
    return NULL;
}
