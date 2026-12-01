/* final_ems @ 0x1411c4760
 * name: final_ems (string, likely)
 * source (likely, from 2 reporter calls): ssl\statem\extensions.c:1190-1200
 * name from strings (likely, unique): "final_ems" in ssl\statem\extensions.c:1190-1200
 * 201 bytes, 8 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c4767 __chkstk
 *   0x1411c4784 sub_1411f1920
 *   0x1411c479c sub_1411f1a40
 *   0x1411c47af sub_1411a0480
 *   0x1411c47e6 sub_1411f1920
 *   0x1411c47fe sub_1411f1a40
 *   0x1411c4811 sub_1411a0480
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f61a90 "ssl\\statem\\extensions.c"
 *   0x141f61b28 "final_ems"
 * interface:
 *   signature: i32@rax final_ems(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c4760_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[108];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[1060];
    uint32_t f0x4d0_32;
    uint8_t _pad_0x4d4[1084];
    uint64_t f0x910_64; /* struct s_1411c4760_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c4760_0) == 2328, "");

struct s_1411c4760_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[888];
    uint32_t f0x378_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c4760_32) == 892, "");

// 0x1411c4760 final_ems (201 bytes)
// likely: the result (heuristic)
int32_t final_ems(struct s_1411c4760_0 *a1)
{
    uint32_t v1;

    __chkstk();
    v1 = a1->f0xa8_32;
    if (!((v1 >> 9) & 1) && (v1 >> 12) & 1) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions.c", 1190, "final_ems");
        sub_1411a0480(a1, 40, 104, 0);
        return 0;
    }
    if (a1->f0x38_32 == 0 && a1->f0x4d0_32 != 0) {
        if (((uint8_t)(*(uint32_u *)(a1->f0x910_64 + 888) ^ (v1 >> 9)) & 1) != 0) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\extensions.c", 1200, "final_ems");
            sub_1411a0480(a1, 40, 104, 0);
            return 0;
        }
    }
    return 1;
}
