/* custom_ext_add @ 0x14119fb50
 * name: custom_ext_add (string, likely)
 * source (likely, from 3 reporter calls): ssl\statem\extensions_cust.c:212-231
 * name from strings (likely, unique): "custom_ext_add" in ssl\statem\extensions_cust.c:212-231
 * 648 bytes, 27 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119fb6a __chkstk
 *   0x14119fbb9 sub_1411c4e90
 *   0x14119fc45 (indirect)
 *   0x14119fc64 sub_1412058f0
 *   0x14119fc79 sub_141205b70
 *   0x14119fc98 sub_1412057f0
 *   0x14119fca8 sub_1412051a0
 *   0x14119fcf8 (indirect)
 *   0x14119fd16 sub_1411f1920
 *   0x14119fd2e sub_1411f1a40
 *   0x14119fd46 sub_1411a0480
 *   0x14119fd4f sub_1411f1920
 *   0x14119fd67 sub_1411f1a40
 *   0x14119fd7c sub_1411a0480
 *   0x14119fd85 sub_1411f1920
 *   0x14119fd9d sub_1411f1a40
 *   0x14119fdb2 sub_1411a0480
 * structure: 15 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f57430 "ssl\\statem\\extensions_cust.c"
 *   0x141f57450 "custom_ext_add"
 * interface:
 *   signature: i32@rax custom_ext_add(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_14119fb50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2192];
    uint64_t f0x890_64; /* struct s_14119fb50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119fb50_0) == 2200, "");

struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14119fb50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* pointer */
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119fb50_32) == 488, "");

// 0x14119fb50 custom_ext_add (648 bytes)
// likely: the result (heuristic)
int32_t custom_ext_add(struct s_14119fb50_0 *a1, uint32_t a2, struct s_1412051a0_0 *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    struct s_14119fb50_32 *v1;
    uint64_t v2, v3, v5, v7, v9, v11, v14;
    void *v4, *v12;
    uint32_t v6, v8, v13;
    int32_t v10;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    __chkstk();
    v1 = (struct s_14119fb50_32 *)a1->f0x890_64;
    if (v1->f0x1e0_64 == 0) {
        return 1;
    }
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = (void *)v1->f0x1d8_64;
        v5 = a2;
        v6 = a6;
        local_48 = 0;
        local_40 = 0;
        v7 = v2 + (uint64_t)v4;
        if ((uint32_t)sub_1411c4e90(a1, *(uint32_u *)(v7 + 8), a2, v6) != 0 && ((a2 & 0x1f00) == 0 || (*(uint8_t *)(v7 + 12) & 1) != 0)) {
            v8 = a2 & 0x80;
            if (v8 != 0 || *(uint64_u *)(v7 + 16) != 0) {
                v9 = *(uint64_u *)(v7 + 16);
                if (v9 != 0) {
                    v10 = (uint32_t)((fn_t)v9)(a1, *(uint16_u *)v7, v5, &local_48, &local_40, shadow_3, a5, &shadow_0, *(uint64_u *)(v7 + 32)) /* likely */;
                    if (v10 < 0) {
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\extensions_cust.c", 212, "custom_ext_add");
                        sub_1411a0480(a1, shadow_0, 234, 0);
                        return 0;
                    }
                    if (v10 == 0) goto L_b20;
                }
                if ((uint32_t)sub_1412058f0(a3, *(uint16_u *)v7, 2) == 0) break;
                if ((uint32_t)sub_141205b70(a3, 2) == 0) break;
                v11 = local_40;
                if (v11 != 0) {
                    if ((uint32_t)sub_1412057f0(a3, local_48, v11) == 0) break;
                }
                if ((uint32_t)sub_1412051a0(a3) == 0) break;
                if (v8 != 0) {
                    v12 = (void *)(v7 + 12);
                    v13 = *(uint32_u *)v12;
                    if (((uint8_t)~(v13 >> 1) & 1) == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\extensions_cust.c", 231, "custom_ext_add");
                        sub_1411a0480(a1, 80, 0xc0103, 0);
                        return 0;
                    }
                    *(uint32_u *)v12 = v13 | 2;
                }
                v14 = *(uint64_u *)(v7 + 24);
                if (v14 != 0) {
                    ((fn_t)v14)(a1, *(uint16_u *)v7, v5, local_48, *(uint64_u *)(v7 + 32)) /* likely */;
                }
            }
        }
    L_b20:
        v3 = v3 + 1;
        if (v3 >= v1->f0x1e0_64) {
            return 1;
        }
        v2 = v2 + 56;
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions_cust.c", 223, "custom_ext_add");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}
