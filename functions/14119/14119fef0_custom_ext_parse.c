/* custom_ext_parse @ 0x14119fef0
 * name: custom_ext_parse (string, likely)
 * source (likely, from 2 reporter calls): ssl\statem\extensions_cust.c:142-162
 * name from strings (likely, unique): "custom_ext_parse" in ssl\statem\extensions_cust.c:142-162
 * 405 bytes, 20 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119ff03 __chkstk
 *   0x14119ff9a sub_1411c4df0
 *   0x14119ffb1 sub_1411f1920
 *   0x14119ffc9 sub_1411f1a40
 *   0x14119ffdc sub_1411a0480
 *   0x1411a0043 (indirect)
 *   0x1411a004e sub_1411f1920
 *   0x1411a0066 sub_1411f1a40
 *   0x1411a0079 sub_1411a0480
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f57418 "custom_ext_parse"
 *   0x141f57430 "ssl\\statem\\extensions_cust.c"
 * interface:
 *   signature: i32@rax custom_ext_parse(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9 (likely), i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters likely, at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_14119fef0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[2132];
    uint64_t f0x890_64; /* struct s_14119fef0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119fef0_0) == 2200, "");

struct s_14119fef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_14119fef0_33 * */
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119fef0_32) == 488, "");

struct s_14119fef0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[2];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[27];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119fef0_33) == 56, "");

// 0x14119fef0 custom_ext_parse (405 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t custom_ext_parse(struct s_14119fef0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_14119fef0_32 *v1;
    uint32_t v2, v6;
    struct s_14119fef0_33 *v3;
    uint64_t v4, v5, v7;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    v1 = (struct s_14119fef0_32 *)a1->f0x890_64;
    if ((a2 & 0x180) == 0) {
        v2 = 2;
    } else {
        v2 = a1->f0x38_32 != 0;
    }
    v3 = (struct s_14119fef0_33 *)v1->f0x1d8_64;
    v4 = v1->f0x1e0_64;
    if (v4 == 0) {
        return 1;
    }
    v5 = 0;
    for (;;) {
        if (a3 != v3->f0x0_16) goto continue_14119ff6a;
        if (v2 == 2) break;
        v6 = v3->f0x4_32;
        if (v2 == v6 || v6 == 2) break;
    continue_14119ff6a:
        v5 = v5 + 1;
        if (v5 >= v4) {
            return 1;
        }
        v3 = (void *)v3 + 56;
    }
    if ((uint32_t)sub_1411c4df0(a1, v3->f0x8_32, (uint16_t)a2) == 0) {
        return 1;
    }
    if ((a2 & 0x700) != 0 && (v3->f0xc_8 & 2) == 0) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions_cust.c", 142, "custom_ext_parse");
        sub_1411a0480(a1, 110, 110, 0);
        return 0;
    }
    if ((a2 & 0x4080) != 0) {
        v3->f0xc_32 = v3->f0xc_32 | 1;
    }
    v7 = v3->f0x28_64;
    if (v7 != 0) {
        if ((int32_t)((fn_t)v7)(a1, a3, a2, a4, a5, a6, a7, &shadow_1, v3->f0x30_64) /* likely */ <= 0) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\extensions_cust.c", 162, "custom_ext_parse");
            sub_1411a0480(a1, shadow_1, 110, 0);
            return 0;
        }
    }
    return 1;
}
