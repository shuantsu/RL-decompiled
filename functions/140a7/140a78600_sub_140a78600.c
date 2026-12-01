/* sub_140a78600 @ 0x140a78600
 * 642 bytes, 10 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a7883b sub_140324c10
 *   0x140a7885b sub_140550b30
 *   0x140a78870 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422b1540 g_1422b1540 read 16
 * class: class_141d2a258 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140a78600(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2a258; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x38_64, f0x50_64, f0x58_32, f0x5c_32, f0x1208_64, f0x1210_64, f0x1218_64, f0x1220_32, f0x1224_32, f0x1228_32, f0x122c_32, f0x1230_32, f0x1234_32, f0x1238_32, f0x123c_32, … (60 in all) */

struct s_140a78600_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a78600_32) == 48, "");

// 0x140a78600 sub_140a78600 (642 bytes)
// likely: that there is no result (heuristic)
void sub_140a78600(struct class_141d2a258 *this)
{
    uint128_t v1, v3;
    struct s_140a78600_32 *v2;
    uint64_t v4;
    void *v5;
    uint8_t local_18[16];

    this->f0x12f0_64 = 0x3f800000;
    this->f0x12f8_64 = 0;
    this->f0x1300_32 = 0;
    this->f0x130c_64 = 0;
    this->f0x1314_32 = 0;
    this->f0x1320_64 = 0;
    this->f0x1328_32 = 0;
    this->f0x1338_64 = 0;
    this->f0x1340_32 = 0;
    this->f0x134c_64 = 0;
    this->f0x1354_32 = 0;
    this->f0x1360_64 = 0;
    this->f0x1368_32 = 0;
    this->f0x1304_64 = 0x3f800000;
    this->f0x1318_64 = 0x3f800000;
    this->f0x132c_32 = 0x3f800000;
    this->f0x1330_64 = 0x3f800000;
    this->f0x1344_64 = 0x3f800000;
    this->f0x1358_64 = 0x3f800000;
    this->f0x136c_32 = 0x3f800000;
    this->f0x13b0_64 = 0;
    this->f0x13b8_32 = 0;
    this->f0x1240_32 = 0;
    this->f0x1230_32 = 0;
    this->f0x1220_32 = 0;
    this->f0x12a0_32 = 0;
    v1 = *(uint128_u *)&g_1422b1540;
    *(uint64_u *)local_18 = 0;
    *(uint128_u *)((void *)this + 4704) = v1;
    this->f0x1250_32 = 0x7f7fffff;
    this->f0x1244_32 = 0;
    this->f0x1234_32 = 0;
    this->f0x1224_32 = 0;
    this->f0x12a4_32 = 0;
    *(uint128_u *)((void *)this + 4720) = *(uint128_u *)&g_1422b1540;
    this->f0x1254_32 = 0x7f7fffff;
    this->f0x1248_32 = 0;
    this->f0x1238_32 = 0;
    this->f0x1228_32 = 0;
    this->f0x12a8_32 = 0;
    *(uint128_u *)((void *)this + 4736) = *(uint128_u *)&g_1422b1540;
    this->f0x1258_32 = 0x7f7fffff;
    this->f0x124c_32 = 0;
    this->f0x123c_32 = 0;
    this->f0x122c_32 = 0;
    this->f0x12ac_32 = 0;
    *(uint128_u *)((void *)this + 4752) = *(uint128_u *)&g_1422b1540;
    this->f0x125c_32 = 0x7f7fffff;
    this->f0x12b0_64 = 0;
    this->f0x12b8_64 = 0x3f800000;
    this->f0x12c0_64 = 0;
    this->f0x12c8_64 = 0;
    this->f0x12d0_64 = 0;
    this->f0x12d8_64 = 0;
    this->f0x12e0_32 = 0;
    v2 = (struct s_140a78600_32 *)this->f0x10_64;
    this->f0x12e4_32 = 0x3f800000;
    *(uint64_u *)&local_18[8] = v2->f0x28_64 & 0x80000000000;
    v3 = *(uint128_u *)local_18;
    this->f0x12e8_32 = ((uint32_t)-(int32_t)((uint64_t)(v3 | v_shuffle8x16(v3, v3, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) & 4) | (this->f0x12e8_32 & 0xfffffffb);
    this->f0x58_32 = 0;
    if (this->f0x5c_32 != 0) {
        this->f0x5c_32 = 0;
        v4 = this->f0x50_64;
        if (v4 != 0) {
            this->f0x50_64 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    this->f0x1208_64 = 0;
    this->f0x1210_64 = 0;
    this->f0x1218_64 = 0;
    if ((uint32_t)sub_140550b30() != 0) {
        v5 = (void *)this->f0x38_64;
        if (v5 != NULL) {
            this->f0x1470_8 = (uint8_t)VCALL(v5, 84)(v5) /* likely */;
        }
    }
    return;
}
