/* sub_141762fc0 @ 0x141762fc0
 * 206 bytes, 6 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb6dd
 * calls:
 *   0x14176300e sub_141747170
 *   0x141763022 (indirect)
 *   0x141763032 sub_141778db0
 *   0x141763047 sub_141778de0
 *   0x14176305f sub_141778dd0
 *   0x141763065 sub_141747170
 *   0x141763073 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141762fc0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141762a70_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141762fc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[112];
    uint64_t f0x88_64; /* struct s_141778b20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141762fc0_0) == 144, "");

struct s_141778b20_0; /* likely: accessed elsewhere (types.h) */

// 0x141762fc0 sub_141762fc0 (206 bytes)
// likely: that there is no result (heuristic)
void sub_141762fc0(struct s_141762fc0_0 *a1)
{
    void *v1, *v4;
    struct s_141778b20_0 *v2, *v3;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint16_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_48 = 0xfffffffffffffffe;
    local_30 = 0;
    local_18 = 0x3dcccccd;
    local_40 = a1->f0x4_32;
    local_38 = a1->f0x10_64;
    local_28 = 257;
    local_20 = a1->f0x8_64;
    v1 = (void *)sub_141747170();
    v2 = (struct s_141778b20_0 *)VCALL(v1, 0)(v1, 40, 17) /* likely */;
    shadow_0 = (uint64_t)v2;
    if (v2 != NULL) {
        v2 = (struct s_141778b20_0 *)sub_141778db0(v2);
    }
    a1->f0x88_64 = (uint64_t)v2;
    if ((uint8_t)sub_141778de0(v2, &local_40) == 0) {
        v3 = (struct s_141778b20_0 *)a1->f0x88_64;
        if (v3 != NULL) {
            sub_141778b20(v3);
            v4 = (void *)sub_141747170();
            VCALL(v4, 3)(v4, v3) /* likely */;
            a1->f0x88_64 = 0;
        }
    }
    return;
}
