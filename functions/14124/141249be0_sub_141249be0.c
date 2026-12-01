/* sub_141249be0 @ 0x141249be0
 * source (likely, from 5 reporter calls): crypto\provider_core.c:691-719
 * 319 bytes, 14 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141249bef __chkstk
 *   0x141249c2a (indirect)
 *   0x141249c38 sub_1411e9040
 *   0x141249c4e sub_1411e1720
 *   0x141249c6f sub_1411e1720
 *   0x141249c90 sub_141231e40
 *   0x141249c99 DSO_free
 *   0x141249caf sub_1411e1720
 *   0x141249cc5 sub_1411e1720
 *   0x141249cd5 sub_1411ec580
 *   0x141249ce1 sub_1411ecb70
 *   0x141249cea sub_1411ecb70
 *   0x141249d14 sub_141264360
 * tail calls:
 *   sub_1411e1720
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8a460 "crypto\\provider_core.c"
 * interface:
 *   signature: void sub_141249be0(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14071e180_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_141249be0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[20];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64; /* struct s_141262230_0 * */
            uint8_t _pad_0x40[8];
            uint64_t f0x48_64; /* struct s_1411ec580_0 * */
            uint8_t _pad_0x50[16];
            uint32_t f0x60_32;
            uint8_t _pad_0x64[4];
            uint64_t f0x68_64; /* pointer */
            uint64_t f0x70_64;
            uint8_t _pad_0x78[48];
            uint64_t f0xa8_64;
            uint64_t f0xb0_64;
            uint64_t f0xb8_64;
            uint8_t _pad_0xc0[8];
            uint8_t f0xc8_8;
            uint8_t _pad_0xc9[7];
            uint64_t f0xd0_64;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141249be0_0) == 216, "");

struct s_141262230_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x141249be0 sub_141249be0 (319 bytes)
// likely: that there is no result (heuristic)
void sub_141249be0(struct s_141249be0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    if (a1 == NULL) {
        return;
    }
    __chkstk();
    v1 = a1->f0x10_32;
    a1->f0x10_32 = v1 - 1;
    if (v1 == 1) {
        if ((a1->f0x0_8 & (uint8_t)v1) != 0) {
            v2 = a1->f0x70_64;
            if (v2 != 0 && (a1->f0xc8_8 & 1) == 0) {
                ((fn_t)v2)(a1->f0xd0_64) /* likely */;
            }
            v3 = (void *)a1->f0x68_64;
            if (v3 != NULL) {
                sub_1411e9040((uint8_t)a1->f0x60_32, v3);
                sub_1411e1720();
                a1->f0x68_64 = 0;
            }
            sub_1411e1720();
            a1->f0x0_32 = a1->f0x0_32 & 0xfffffffe;
            a1->f0xa8_64 = 0;
            a1->f0xb0_64 = 0;
        }
        sub_141231e40(a1);
        DSO_free(a1->f0x38_64);
        sub_1411e1720();
        sub_1411e1720();
        sub_1411ec580(a1->f0x48_64, sub_1412492a0);
        sub_1411ecb70(a1->f0xb8_64);
        sub_1411ecb70(a1->f0x8_64);
        sub_1411e1720(); return;
    }
    if ((a1->f0xc8_8 & 1) != 0) {
        sub_141264360(a1, 0) /* likely */;
    }
    return;
}
