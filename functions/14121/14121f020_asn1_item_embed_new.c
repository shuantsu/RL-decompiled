/* asn1_item_embed_new @ 0x14121f020
 * name: asn1_item_embed_new (string, likely)
 * source (likely, from 5 reporter calls): crypto\asn1\tasn_new.c:143-169
 * name from strings (likely, unique): "asn1_item_embed_new" in crypto\asn1\tasn_new.c:163-169
 * 752 bytes, 46 blocks, 215 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121f032 __chkstk
 *   0x14121f0a0 (indirect)
 *   0x14121f0b3 (indirect)
 *   0x14121f0cb sub_14121f5f0
 *   0x14121f0d8 sub_14121f380
 *   0x14121f121 (indirect)
 *   0x14121f142 memset (import)
 *   0x14121f156 sub_1411e1a00
 *   0x14121f172 sub_14126ef90
 *   0x14121f18d (indirect)
 *   0x14121f1ad (indirect)
 *   0x14121f1d2 memset (import)
 *   0x14121f1e6 sub_1411e1a00
 *   0x14121f1fb sub_14126ec10
 *   0x14121f219 sub_1411e1720
 *   0x14121f221 sub_1411f1920
 *   0x14121f239 sub_1411f1a40
 *   0x14121f24a sub_1411f1b40
 *   0x14121f25c sub_14126ed70
 *   0x14121f276 sub_14126ef80
 *   0x14121f287 sub_14121f5f0
 *   0x14121f2b1 (indirect)
 *   0x14121f2c5 sub_14121f750
 *   0x14121f2ca sub_1411f1920
 *   0x14121f2e2 sub_1411f1a40
 *   0x14121f2f1 sub_1411f1b40
 *   0x14121f306 sub_14121f750
 * structure: 27 ifs, 1 switches, 1 loops, 14 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84c38 "crypto\\asn1\\tasn_new.c"
 *   0x141f84c50 "asn1_item_embed_new"
 * interface:
 *   signature: i32@rax asn1_item_embed_new(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14121f020_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_14126ef80_1 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_14121f020_32 * */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121f020_1) == 36, "");

struct s_14121f020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121f020_32) == 64, "");

struct s_14126ef80_1; /* likely: accessed elsewhere (types.h) */

// 0x14121f020 asn1_item_embed_new (752 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t asn1_item_embed_new(void *a1, struct s_14121f020_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v4, v6, v7, v8, v11, v12, v18, v19, v20, v21, v22;
    struct s_14121f020_32 *v2;
    bool v3, v9, v16;
    uint8_t v5;
    uint32_t v10, v17;
    struct s_14126ef80_1 *v13;
    int32_t v14, v15;

    v1 = a5;
    __chkstk();
    v2 = (struct s_14121f020_32 *)a2->f0x18_64;
    v3 = v2 == NULL;
    if (v3) {
        v4 = 0;
    } else {
        v4 = v2->f0x18_64;
    }
    v5 = a2->f0x0_8;
    if (v5 > 6) {
        return 1;
    }
    switch ((int64_t)(int8_t)v5) {
    case 0:
        v6 = a2->f0x8_64;
        if (v6 != 0) {
            v7 = sub_14121f5f0(a1, v6, a4, v1) /* likely */;
            goto L_b14;
        }
        v8 = a3;
        v7 = sub_14121f380(a1, a2, v8);
        goto L_b14;
    case 1: case 6:
        v9 = v4 == 0;
        if (!v9) {
            v10 = (uint32_t)((fn_t)v4)(0, a1, a2, 0) /* likely */;
            if (v10 == 0) goto L_b44;
            if (v10 == 2) break;
        }
        v11 = (int32_t)a2->f0x20_32;
        if (a3 == 0) {
            v12 = sub_1411e1a00(v11);
            *(uint64_u *)a1 = v12;
            if (v12 == 0) goto L_b36;
        } else {
            memset(*(uint64_u *)a1, 0, v11) /* likely */;
        }
        if ((int32_t)sub_14126ec10(a1, 0, a2) <= -1) {
            if (a3 != 0) goto L_b36;
            sub_1411e1720();
            *(uint64_u *)a1 = 0;
            goto L_b36;
        }
        sub_14126ed70(a1, a2);
        v13 = (struct s_14126ef80_1 *)a2->f0x8_64;
        if ((int32_t)a2->f0x10_32 >= 1) {
            v14 = 0;
            do {
                if ((uint32_t)sub_14121f5f0(sub_14126ef80(a1, v13), v13, a4, v1) /* likely */ == 0) {
                    sub_14121f750(a1, a2, a3);
                    goto L_b36;
                }
                v15 = v14 + 1;
                v13 = (void *)v13 + 32;
                v14 = v15;
            } while (v14 < (int32_t)a2->f0x10_32);
        }
        if (!v9) {
            if ((uint32_t)((fn_t)v4)(1, a1, a2, 0) /* likely */ == 0) {
                sub_14121f750(a1, a2, a3);
                goto L_b44;
            }
        }
        break;
    case 2:
        v16 = v4 == 0;
        if (!v16) {
            v17 = (uint32_t)((fn_t)v4)(0, a1, a2, 0) /* likely */;
            if (v17 == 0) goto L_b44;
            if (v17 == 2) break;
        }
        v18 = (int32_t)a2->f0x20_32;
        if (a3 == 0) {
            v19 = sub_1411e1a00(v18);
            *(uint64_u *)a1 = v19;
            if (v19 == 0) goto L_b36;
        } else {
            memset(*(uint64_u *)a1, 0, v18) /* likely */;
        }
        sub_14126ef90(a1, 0xffffffff, a2);
        if (!v16) {
            if ((uint32_t)((fn_t)v4)(1, a1, a2, 0) /* likely */ == 0) {
                sub_14121f750(a1, a2, a3);
                goto L_b44;
            }
        }
        break;
    case 3:
        break;
    case 4:
        if (v3) {
            return 1;
        }
        v20 = v2->f0x38_64;
        if (v20 != 0) {
            v7 = ((fn_t)v20)(a1, a2, a4, v1) /* likely */;
            goto L_b14;
        }
        v21 = v2->f0x8_64;
        if (v21 != 0) {
            v7 = ((fn_t)v21)(a1, a2, 0x140000000) /* likely */;
            goto L_b14;
        }
        break;
    case 5:
        v22 = a3;
        v7 = sub_14121f380(a1, a2, v22);
        goto L_b14;
    default:
        __unreachable();
    }
    return 1;
L_b44:
    sub_1411f1920();
    sub_1411f1a40("crypto\\asn1\\tasn_new.c", 169, "asn1_item_embed_new");
    sub_1411f1b40(13, 100, 0) /* likely */;
    return 0;
L_b14:
    if ((uint32_t)v7 != 0) {
        return 1;
    }
L_b36:
    sub_1411f1920();
    sub_1411f1a40("crypto\\asn1\\tasn_new.c", 163, "asn1_item_embed_new");
    sub_1411f1b40(13, 0xc0100, 0) /* likely */;
    return 0;
}
