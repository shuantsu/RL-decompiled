/* sub_1411c4d70 @ 0x1411c4d70
 * source (likely, from 1 reporter call): ssl\statem\extensions.c:1707
 * contains code of (likely; no name: none is this function's alone): final_psk (ssl\statem\extensions.c:1707)
 * 126 bytes, 6 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c4d77 __chkstk
 *   0x1411c4da9 sub_1411f1920
 *   0x1411c4dc1 sub_1411f1a40
 *   0x1411c4dd6 sub_1411a0480
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f61a90 "ssl\\statem\\extensions.c"
 *   0x141f61bf0 "final_psk"
 * interface:
 *   signature: i32@rax sub_1411c4d70(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c4d70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[2836];
    uint64_t f0xb50_64; /* struct s_1411c4d70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c4d70_0) == 2904, "");

struct s_1411c4d70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_1411c4d70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c4d70_32) == 656, "");

struct s_1411c4d70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[736];
    uint32_t f0x2e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c4d70_33) == 740, "");

// 0x1411c4d70 sub_1411c4d70 (126 bytes)
// likely: the result (heuristic)
int32_t sub_1411c4d70(struct s_1411c4d70_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_1411c4d70_32 *v1;

    __chkstk();
    if (a1->f0x38_32 != 0 && a3 != 0) {
        v1 = (struct s_1411c4d70_32 *)a1->f0xb50_64;
        if (v1 != NULL && *(uint32_u *)(v1->f0x288_64 + 736) == 0) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\extensions.c", 1707, "final_psk");
            sub_1411a0480(a1, 109, 310, 0);
            return 0;
        }
    }
    return 1;
}
