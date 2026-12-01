/* sub_1417141f0 @ 0x1417141f0
 * 1219 bytes, 82 blocks, 279 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141714257 sub_1417131b0
 *   0x141714280 sub_141712d10
 *   0x1417142b1 sub_141716620
 *   0x1417142d2 sub_1417146c0
 *   0x1417142fe sub_1417117f0
 *   0x14171433e sub_1417138b0
 *   0x14171435c sub_141711aa0
 *   0x1417143a5 sub_141713410
 *   0x1417143d6 sub_141716620
 *   0x1417143fd sub_141712c00
 *   0x14171441b sub_141714b40
 *   0x141714439 sub_141711a30
 *   0x141714462 sub_141713a70
 *   0x14171448b sub_141713160
 *   0x1417144b5 sub_1417138b0
 *   0x1417144d0 sub_1417164e0
 *   0x1417144f2 sub_141714d10
 *   0x14171450d sub_141714bb0
 *   0x141714527 sub_141716310
 *   0x141714542 sub_141716210
 *   0x141714560 sub_1417165b0
 *   0x14171458d sub_141713bd0
 *   0x1417145ab sub_141713fd0
 *   0x1417145c9 sub_1417140a0
 *   0x1417145e4 sub_1417167f0
 *   0x141714611 (indirect)
 *   0x141714680 sub_141711240
 *   0x14171468d sub_141711240
 *   0x14171469d sub_141711240
 *   0x1417146ad sub_141711240
 * structure: 37 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206bd30 "NULL row buffer"
 *   0x14206bd40 "Uninitialized row"
 *   0x14206bd58 "png_do_rgb_to_gray found nongray pixel"
 *   0x14206bd80 "png_do_quantize returned rowbytes=0"
 * interface:
 *   signature: void sub_1417141f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_1417141f0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417141f0_1) == 20, "");

struct s_1417141f0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[312];
            uint64_t f0x138_64;
            uint8_t _pad_0x140[16];
            uint8_t f0x150_8;
            uint8_t f0x151_8;
            uint8_t _pad_0x152[2];
            uint32_t f0x154_32;
            uint32_t f0x158_32;
            uint8_t f0x15c_8;
            uint8_t _pad_0x15d[195];
            uint64_t f0x220_64; /* pointer */
            uint8_t _pad_0x228[48];
            uint64_t f0x258_64; /* pointer */
            uint8_t _pad_0x260[4];
            uint32_t f0x264_32;
            uint16_t f0x268_16;
            uint8_t _pad_0x26a[5];
            uint8_t f0x26f_8;
            uint8_t _pad_0x270[14];
            uint16_t f0x27e_16;
            uint8_t _pad_0x280[128];
            uint64_t f0x300_64; /* pointer */
            uint8_t _pad_0x308[136];
            uint64_t f0x390_64;
            uint64_t f0x398_64; /* pointer */
            uint8_t _pad_0x3a0[129];
            uint8_t f0x421_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[348];
            uint32_t f0x15c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417141f0_0) == 1058, "");

struct s_141712d10_2; /* likely: accessed elsewhere (types.h) */

// 0x1417141f0 sub_1417141f0 (1219 bytes)
// likely: that there is no result (heuristic)
void sub_1417141f0(struct s_1417141f0_0 *a1, struct s_1417141f0_1 *a2)
{
    void *v1;
    uint32_t v2, v4, v5;
    struct s_141712d10_2 *v3;
    uint64_t v6, v9;
    uint8_t v7, v8, v10;

    v1 = (void *)a1->f0x220_64;
    if (v1 == NULL) {
        sub_141711240(a1, "NULL row buffer") /* likely */;
        __trap("bp");
    }
    if ((a1->f0x158_32 & 0x4040) == 0x4000) {
        sub_141711240(a1, "Uninitialized row") /* likely */;
        __trap("bp");
    }
    v2 = a1->f0x15c_32;
    if ((v2 >> 12) & 1) {
        if (a2->f0x10_8 != 3) {
            if (a1->f0x268_16 == 0 || !((v2 >> 25) & 1)) {
                v3 = NULL;
            } else {
                v3 = (void *)a1 + 776;
            }
            sub_141712d10(a2, v1 + 1, v3);
        } else {
            sub_1417131b0(a2, v1 + 1, a1->f0x258_64, a1->f0x300_64, a1->f0x268_16);
        }
    }
    if ((a1->f0x15c_32 & 0x40080) == 0x40000 && ((a2->f0x10_8 - 4) & 0xfd) == 0) {
        sub_141716620(a2, a1->f0x220_64 + 1, 0);
    }
    if ((a1->f0x15c_32 & 0x600000) != 0) {
        if ((uint32_t)sub_1417146c0(a1, a2, a1->f0x220_64 + 1) != 0) {
            v4 = a1->f0x15c_32 & 0x600000;
            a1->f0x421_8 = 1;
            if (v4 == 0x400000) {
                sub_1417117f0(a1, "png_do_rgb_to_gray found nongray pixel");
            }
            if ((a1->f0x15c_32 & 0x600000) == 0x200000) {
                sub_141711240(a1, "png_do_rgb_to_gray found nongray pixel") /* likely */;
                __trap("bp");
            }
        }
    }
    if ((a1->f0x15c_32 & 0x4000) != 0 && (a1->f0x154_32 & 0x800) == 0) {
        sub_1417138b0(a2, a1->f0x220_64 + 1);
    }
    if ((int8_t)a1->f0x15c_8 <= -1) {
        sub_141711aa0(a2, a1->f0x220_64 + 1, a1);
    }
    v5 = a1->f0x15c_32;
    if ((v5 & 0x602000) == 8192 && ((int8_t)v5 > -1 || (a1->f0x268_16 == 0 && (a1->f0x26f_8 & 4) == 0)) && a1->f0x26f_8 != 3) {
        sub_141713410(a2, a1->f0x220_64 + 1, a1);
    }
    if ((a1->f0x15c_32 & 0x40080) == 0x40080) {
        if (((a2->f0x10_8 - 4) & 0xfd) == 0) {
            sub_141716620(a2, a1->f0x220_64 + 1, 0);
        }
    }
    if ((a1->f0x15c_32 & 0x800000) != 0 && (a2->f0x10_8 & 4) != 0) {
        sub_141712c00(a2, a1->f0x220_64 + 1, a1);
    }
    if ((a1->f0x15c_32 & 0x4000000) != 0) {
        sub_141714b40(a2, a1->f0x220_64 + 1);
    }
    if ((a1->f0x15c_32 & 0x400) != 0) {
        sub_141711a30(a2, a1->f0x220_64 + 1);
    }
    if ((a1->f0x15c_8 & 0x40) != 0) {
        sub_141713a70(a2, a1->f0x220_64 + 1, a1->f0x390_64, a1->f0x398_64);
        if (a2->f0x8_64 == 0) {
            sub_141711240(a1, "png_do_quantize returned rowbytes=0") /* likely */;
            __trap("bp");
        }
    }
    if ((a1->f0x15c_32 & 0x200) != 0) {
        sub_141713160(a2, a1->f0x220_64 + 1);
    }
    if ((a1->f0x15c_32 & 0x4000) != 0 && (a1->f0x154_32 & 0x800) != 0) {
        sub_1417138b0(a2, a1->f0x220_64 + 1);
    }
    if ((a1->f0x15c_8 & 0x20) != 0) {
        sub_1417164e0(a2, a1->f0x220_64 + 1);
    }
    if ((a1->f0x15c_8 & 8) != 0) {
        sub_141714d10(a2, a1->f0x220_64 + 1, (void *)a1 + 757);
    }
    if ((a1->f0x15c_8 & 4) != 0) {
        sub_141714bb0(a2, a1->f0x220_64 + 1);
    }
    if (a2->f0x10_8 == 3 && (int32_t)a1->f0x264_32 >= 0) {
        sub_141716310(a1, a2);
    }
    if ((a1->f0x15c_8 & 1) != 0) {
        sub_141716210(a2, a1->f0x220_64 + 1);
    }
    if ((a1->f0x15c_32 & 0x10000) != 0) {
        sub_1417165b0(a2, a1->f0x220_64 + 1);
    }
    if ((a1->f0x15c_32 & 0x8000) != 0) {
        sub_141713bd0(a2, a1->f0x220_64 + 1, a1->f0x27e_16, (uint8_t)a1->f0x158_32);
    }
    if ((a1->f0x15c_32 & 0x80000) != 0) {
        sub_141713fd0(a2, a1->f0x220_64 + 1);
    }
    if ((a1->f0x15c_32 & 0x20000) != 0) {
        sub_1417140a0(a2, a1->f0x220_64 + 1);
    }
    if ((a1->f0x15c_8 & 0x10) != 0) {
        sub_1417167f0(a2, a1->f0x220_64 + 1);
    }
    if ((a1->f0x15c_32 & 0x100000) == 0) {
        return;
    }
    v6 = a1->f0x138_64;
    if (v6 != 0) {
        ((fn_t)v6)(a1, a2, a1->f0x220_64 + 1) /* likely */;
    }
    v7 = a1->f0x150_8;
    if (v7 != 0) {
        a2->f0x11_8 = v7;
    }
    v8 = a1->f0x151_8;
    if (v8 != 0) {
        a2->f0x12_8 = v8;
    }
    v9 = a2->f0x0_32;
    v10 = a2->f0x12_8 * a2->f0x11_8;
    a2->f0x13_8 = v10;
    if (v10 >= 8) {
        a2->f0x8_64 = ((uint64_t)v10 >> 3) * v9;
        return;
    }
    a2->f0x8_64 = (v10 * v9 + 7) >> 3;
    return;
}
