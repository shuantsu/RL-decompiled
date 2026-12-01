/* sub_141121ea0 @ 0x141121ea0
 * 338 bytes, 31 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141121f0a sub_141123490
 *   0x141121f30 sub_1411234c0
 *   0x141121f75 sub_141123490
 * tail calls:
 *   sub_141123460
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141121ea0(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141121ea0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[16];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141121ea0_0) == 72, "");

// 0x141121ea0 sub_141121ea0 (338 bytes)
// likely: that there is no result (heuristic)
void sub_141121ea0(struct s_141121ea0_0 *a1)
{
    int32_t v1, v3, v6, v7, v8, v9, v10, v11, v12, v13, v15;
    uint32_t v2, v14, v16;
    uint64_t v4, v5;

    v1 = a1->f0x18_32;
    a1->f0x0_32 = 0;
    a1->f0x1c_32 = 0;
    if (v1 != 0) {
        if (v1 > 4095) {
            v2 = 4096;
        } else if (v1 > -1) {
            v2 = v1;
        } else {
            v2 = 0xffffffff;
        }
    } else {
        v2 = 256;
    }
    a1->f0x18_32 = v2;
    v3 = a1->f0xc_32;
    if (v3 != 0) {
        if (v3 > 536870911) {
            v4 = 0x20000000;
        } else if (v3 > 262144) {
            v4 = (uint32_t)v3;
        } else {
            v4 = 0x40000;
        }
        a1->f0xc_32 = v4;
        v5 = sub_141123490(v4);
    } else {
        v5 = 0x40000;
    }
    a1->f0xc_32 = v5;
    v6 = a1->f0x24_32;
    if (v6 > 0) {
        if (v6 == 16777216) {
            v7 = v6;
        } else {
            v8 = (uint32_t)sub_1411234c0((uint32_t)v6);
            if (v8 > 1048576) {
                v9 = v8 < 536870912 ? v8 : 536870912;
                a1->f0x24_32 = v9;
                v7 = v9;
            } else {
                a1->f0x24_32 = 0x100000;
                v7 = 0x100000;
            }
        }
    } else {
        a1->f0x24_32 = 0x1000000;
        v7 = 0x1000000;
    }
    v10 = a1->f0x14_32;
    if (v10 >= 1) {
        v11 = v10 < 1073741824 ? v10 : 1073741824;
        a1->f0x14_32 = v11;
        if (v11 <= v7) {
            v12 = (uint32_t)sub_141123490((uint32_t)v11) << 1;
            v13 = v12 >= (int32_t)a1->f0x24_32 ? a1->f0x24_32 : (uint32_t)v12;
            if (v13 > 536870911) {
                v14 = 0x20000000;
            } else if (v13 > 1048576) {
                v14 = v13;
            } else {
                v14 = 0x100000;
            }
            a1->f0x24_32 = v14;
            a1->f0x28_32 = 0;
        }
    }
    v15 = a1->f0x30_32;
    a1->f0x4_32 = (int32_t)a1->f0x4_32 > 2 ? a1->f0x4_32 : 2;
    if (v15 > 2) {
        v16 = 3;
    } else if (v15 > 0) {
        v16 = v15;
    } else {
        v16 = 0;
    }
    a1->f0x30_32 = v16;
    a1->f0x44_32 = (int32_t)a1->f0x44_32 < 29 ? a1->f0x44_32 : 29;
    sub_141123460((void *)a1 + 72, 16) /* likely */; return;
}
