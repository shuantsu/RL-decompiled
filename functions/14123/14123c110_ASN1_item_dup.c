/* ASN1_item_dup @ 0x14123c110
 * name: ASN1_item_dup (string, likely)
 * source (likely, from 3 reporter calls): crypto\asn1\a_dup.c:81-95
 * name from strings (likely, unique): "ASN1_item_dup" in crypto\asn1\a_dup.c:81-95
 * 442 bytes, 16 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123c120 __chkstk
 *   0x14123c178 (indirect)
 *   0x14123c194 (indirect)
 *   0x14123c1b0 (indirect)
 *   0x14123c1ca sub_1412225b0
 *   0x14123c1dc sub_1411f1920
 *   0x14123c1f4 sub_1411f1a40
 *   0x14123c205 sub_1411f1b40
 *   0x14123c23a sub_14121fc60
 *   0x14123c256 sub_1411e1720
 *   0x14123c272 (indirect)
 *   0x14123c278 sub_1411f1920
 *   0x14123c290 sub_1411f1a40
 *   0x14123c2a8 sub_1411f1b40
 * structure: 10 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f87a90 "crypto\\asn1\\a_dup.c"
 *   0x141f87aa8 "ASN1_item_dup"
 *   0x141f87ab8 "Type=%s"
 * interface:
 *   signature: i64@rax ASN1_item_dup(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14121f020_1 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_14123c110_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[23];
    uint64_t f0x18_64; /* struct s_14123c110_32 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123c110_0) == 48, "");

struct s_14123c110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123c110_32) == 32, "");

// 0x14123c110 ASN1_item_dup (442 bytes)
// likely: the result (heuristic)
uint64_t ASN1_item_dup(struct s_14123c110_0 *a1, uint64_t a2)
{
    uint8_t v1;
    uint64_t v2, v4, v5, v6, v7;
    struct s_14123c110_32 *v3;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    __chkstk();
    shadow_2 = 0;
    local_28 = 0;
    shadow_3 = 0;
    if (a2 == 0) {
        return 0;
    }
    v1 = a1->f0x0_8;
    if (((v1 - 1) & 0xfa) != 0 || v1 == 5) {
        v2 = 0;
    } else {
        v3 = (struct s_14123c110_32 *)a1->f0x18_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x18_64;
            if (v2 != 0) {
                if ((uint32_t)((fn_t)v2)(14, &shadow_1, a1, 0) /* likely */ == 0) goto L_b14;
                if ((uint32_t)((fn_t)v2)(16, &shadow_1, a1, &local_28) /* likely */ == 0) goto L_b14;
                if ((uint32_t)((fn_t)v2)(17, &shadow_1, a1, &shadow_3) /* likely */ == 0) goto L_b14;
                a2 = shadow_1;
            }
        }
    }
    v4 = sub_1412225b0(a2, &shadow_2, a1);
    v5 = shadow_2;
    if (v5 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\a_dup.c", 81, "ASN1_item_dup");
        sub_1411f1b40(13, 0xc0100, 0) /* likely */;
        return 0;
    }
    v6 = shadow_3;
    v7 = local_28;
    local_18 = v5;
    local_20 = sub_14121fc60(0, &local_18, (uint32_t)v4, a1, v7, v6);
    sub_1411e1720();
    if (v2 == 0) {
        return local_20;
    }
    if ((uint32_t)((fn_t)v2)(15, &local_20, a1, shadow_1) /* likely */ != 0) {
        return local_20;
    }
L_b14:
    sub_1411f1920();
    sub_1411f1a40("crypto\\asn1\\a_dup.c", 95, "ASN1_item_dup");
    sub_1411f1b40(13, 100, "Type=%s", a1->f0x28_64) /* likely */;
    return 0;
}
