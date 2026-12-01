/* sub_14121ad40 @ 0x14121ad40
 * source (likely, from 1 reporter call): crypto\evp\pmeth_gn.c:354
 * contains code of (likely; no name: none is this function's alone): fromdata_init (crypto\evp\pmeth_gn.c:354)
 * 134 bytes, 6 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121ad4b __chkstk
 *   0x14121ad64 sub_1412196a0
 *   0x14121ad88 sub_1411f1920
 *   0x14121ada0 sub_1411f1a40
 *   0x14121adb1 sub_1411f1b40
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84870 "crypto\\evp\\pmeth_gn.c"
 *   0x141f848e8 "fromdata_init"
 * interface:
 *   signature: i32@rax sub_14121ad40(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_14121ad40_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121ad40_0) == 40, "");

// 0x14121ad40 sub_14121ad40 (134 bytes)
// likely: the result (heuristic)
int32_t sub_14121ad40(struct s_14121ad40_0 *a1, uint32_t a2)
{
    __chkstk();
    if (a1 != NULL) {
        if (a1->f0x18_64 != 0) {
            sub_1412196a0(a1);
            if (a1->f0x20_64 != 0) {
                a1->f0x0_32 = a2;
                return 1;
            }
        }
        a1->f0x0_32 = 0;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\pmeth_gn.c", 354, "fromdata_init");
    sub_1411f1b40(6, 150, 0) /* likely */;
    return 0xfffffffe;
}
