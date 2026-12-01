/* sub_1411f2340 @ 0x1411f2340
 * source (likely, from 1 reporter call): crypto\objects\obj_dat.c
 * contains code of (likely; no name: none is this function's alone): OBJ_nid2sn (crypto\objects\obj_dat.c, in 2 functions)
 * 203 bytes, 12 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f2347 __chkstk
 *   0x1411f2373 sub_1411f1920
 *   0x1411f2394 sub_1411e1b30
 *   0x1411f23c0 sub_1411f1750
 *   0x1411f23d7 sub_1411f1920
 *   0x1411f23ef sub_1411f1a40
 *   0x1411f23fe sub_1411f1b40
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f80ca0 "crypto\\objects\\obj_dat.c"
 *   0x141f80ce0 "OBJ_nid2sn"
 * globals:
 *   0x141f68a10 g_141f68a10 read|addr|arg|indexed 8
 *   0x141f68a20 g_141f68a20 read|addr|indexed 4
 *   0x14251a140 g_14251a140 read 8
 * interface:
 *   signature: i64@rax sub_1411f2340(i32 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f1750_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f2340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f2340_32) == 16, "");

// 0x1411f2340 sub_1411f2340 (203 bytes)
// likely: the result (heuristic)
void *sub_1411f2340(uint32_t a1)
{
    uint64_t v1, v4;
    struct s_1411f1750_0 *v2;
    struct s_1411f2340_32 *v3;
    uint32_t local_48;
    uint64_t local_40;
    uint8_t local_38[16];
    uint32_t local_28;

    __chkstk();
    v1 = (int32_t)a1;
    if (a1 > 1247) {
        sub_1411e1b30(64, 0);
        v2 = *(ptr_u *)&g_14251a140;
        if (v2 == NULL) {
            return NULL;
        }
        local_48 = 3;
        local_40 = (uint64_t)local_38;
        local_28 = a1;
        v3 = (struct s_1411f2340_32 *)sub_1411f1750(v2, &local_48) /* likely */;
        if (v3 != NULL) {
            return *(ptr_u *)v3->f0x8_64;
        }
        sub_1411f1920();
        v4 = 276;
    } else {
        if (a1 == 0) {
            return *(ptr_u *)(g_141f68a10 + (uint64_t)0 * 40);
        }
        if (*(uint32_u *)(g_141f68a20 + v1 * 40) != 0) {
            return *(ptr_u *)(g_141f68a10 + v1 * 40);
        }
        sub_1411f1920();
        v4 = 257;
    }
    sub_1411f1a40("crypto\\objects\\obj_dat.c", v4, "OBJ_nid2sn");
    sub_1411f1b40(8, 101, 0) /* likely */;
    return NULL;
}
