/* OBJ_txt2obj @ 0x1411f2aa0
 * name: OBJ_txt2obj (string, likely)
 * source (likely, from 5 reporter calls): crypto\objects\obj_dat.c:376-408
 * name from strings (likely, unique-among): "OBJ_txt2obj" in crypto\objects\obj_dat.c:376-396
 * also contains code of (likely, inlined): OBJ_nid2obj (crypto\objects\obj_dat.c, in 2 functions)
 * 611 bytes, 25 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f2aa8 __chkstk
 *   0x1411f2abb sub_1411f29a0
 *   0x1411f2ac9 sub_1411f20e0
 *   0x1411f2ada sub_14122e090
 *   0x1411f2ae7 sub_1411f1920
 *   0x1411f2aff sub_1411f1a40
 *   0x1411f2b0d sub_1411f1b40
 *   0x1411f2b3c sub_1411f1920
 *   0x1411f2b61 sub_1411e1b30
 *   0x1411f2b8d sub_1411f1750
 *   0x1411f2ba5 sub_1411f1920
 *   0x1411f2bbd sub_1411f1a40
 *   0x1411f2bcc sub_1411f1b40
 *   0x1411f2bee a2d_ASN1_OBJECT
 *   0x1411f2c07 sub_1412433d0
 *   0x1411f2c2f sub_1411e16d0
 *   0x1411f2c3c sub_1411f1920
 *   0x1411f2c54 sub_1411f1a40
 *   0x1411f2c64 sub_1411f1b40
 *   0x1411f2c9e sub_141243440
 *   0x1411f2cb6 a2d_ASN1_OBJECT
 *   0x1411f2cd0 sub_141237150
 *   0x1411f2ce8 sub_1411e1720
 * structure: 12 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f80ca0 "crypto\\objects\\obj_dat.c"
 *   0x141f80cd0 "OBJ_nid2obj"
 *   0x141f80d00 "OBJ_txt2obj"
 * globals:
 *   0x141f68a10 g_141f68a10 addr|arg|indexed
 *   0x141f68a20 g_141f68a20 read|addr|indexed 4
 *   0x14251a140 g_14251a140 read 8
 * interface:
 *   signature: i64@rax OBJ_txt2obj(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rsi, r8, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f1d60_0 (likely: the first parameter of 8 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1411f1750_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f2aa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f2aa0_32) == 16, "");

// 0x1411f2aa0 OBJ_txt2obj (611 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *OBJ_txt2obj(void *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v6, v7, v8, v9, v10;
    struct s_1411f1750_0 *v4;
    struct s_1411f2aa0_32 *v5;
    void *v11;
    uint32_t local_58;
    uint64_t local_50;
    uint8_t local_48[16];
    uint32_t local_38;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    if (a2 == 0) {
        v1 = (uint32_t)sub_1411f29a0(a1);
        if (v1 != 0) {
            v2 = v1;
        } else {
            v3 = sub_1411f20e0(a1);
            if ((uint32_t)v3 == 0) {
                if ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)a1, (uint32_t)(v3 + 4)) != 0) goto L_b17;
                sub_1411f1920();
                sub_1411f1a40("crypto\\objects\\obj_dat.c", 376, "OBJ_txt2obj");
                sub_1411f1b40((uint32_t)v3 + 8, (uint32_t)v3 + 103, 0) /* likely */;
                return NULL;
            }
            v2 = v3;
        }
        if (v2 > 1247) {
            sub_1411e1b30(64, 0);
            v4 = *(ptr_u *)&g_14251a140;
            if (v4 == NULL) {
                return NULL;
            }
            local_58 = 3;
            local_50 = (uint64_t)local_48;
            local_38 = v2;
            v5 = (struct s_1411f2aa0_32 *)sub_1411f1750(v4, &local_58) /* likely */;
            if (v5 != NULL) {
                return (void *)v5->f0x8_64;
            }
            sub_1411f1920();
            v6 = 246;
        } else {
            if (v2 == 0) {
                return (void *)g_141f68a10 + (uint64_t)0 * 40;
            }
            v7 = (int32_t)v2;
            if (*(uint32_u *)(g_141f68a20 + v7 * 40) != 0) {
                return (void *)g_141f68a10 + v7 * 40;
            }
            sub_1411f1920();
            v6 = 227;
        }
        sub_1411f1a40("crypto\\objects\\obj_dat.c", v6, "OBJ_nid2obj");
        sub_1411f1b40(8, 101, 0) /* likely */;
        return NULL;
    }
L_b17:
    v8 = a2d_ASN1_OBJECT(0, 0, a1, 0xffffffff);
    if ((int32_t)v8 < 1) {
        return NULL;
    }
    v9 = sub_1412433d0(0, (uint32_t)v8, 6);
    if ((int32_t)v9 < 0) {
        return NULL;
    }
    v10 = sub_1411e16d0((int64_t)(int32_t)v9);
    if (v10 != 0) {
        shadow_2 = v10;
        sub_141243440(&shadow_2, 0, (uint32_t)v8, 6, 0);
        a2d_ASN1_OBJECT(shadow_2, (uint32_t)v8, a1, 0xffffffff);
        shadow_3 = v10;
        v11 = (void *)sub_141237150(0, &shadow_3, (uint32_t)v9);
        sub_1411e1720();
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\objects\\obj_dat.c", 396, "OBJ_txt2obj");
        sub_1411f1b40((uint32_t)(v10 + 8), 0xc0100, 0) /* likely */;
        v11 = NULL;
    }
    return v11;
}
