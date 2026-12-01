/* sub_140d48290 @ 0x140d48290
 * 373 bytes, 16 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d482b5 sub_140d42900
 *   0x140d482c7 (indirect)
 *   0x140d482e3 sub_140d36e20
 *   0x140d482eb sub_140d36fd0
 *   0x140d482fd (indirect)
 *   0x140d48306 sub_140d395f0
 *   0x140d48325 (indirect)
 *   0x140d4833b sub_140467610
 *   0x140d48349 sub_140c46840
 *   0x140d48374 (indirect)
 *   0x140d483a3 sub_140467610
 *   0x140d483b3 sub_140c46840
 *   0x140d483f0 sub_140d48420
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e18 g_1423b8e18 read 4
 *   0x14250ade0 g_14250ade0 read 8
 *   0x14250dd18 g_14250dd18 read 4
 *   0x14250dd1c g_14250dd1c read 4
 * interface:
 *   signature: void sub_140d48290(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d48290_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[824];
    uint64_t f0x338_64; /* pointer */
    uint8_t _pad_0x340[8];
    uint8_t f0x348_8;
    uint8_t _pad_0x349[7];
    uint64_t f0x350_64; /* pointer */
    uint8_t _pad_0x358[88];
    uint32_t f0x3b0_32;
    uint8_t _pad_0x3b4[5];
    uint8_t f0x3b9_8;
    uint8_t _pad_0x3ba[1166];
    union { uint32_t f0x848_32; float f0x848_f32; };
    union { uint32_t f0x84c_32; float f0x84c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d48290_0) == 2128, "");

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d48290 sub_140d48290 (373 bytes)
// likely: that there is no result (heuristic)
void sub_140d48290(struct s_140d48290_0 *a1, uint128_t a2)
{
    void *v1, *v2, *v3, *v4, *v7;
    float v5, v6;
    uint32_t v8, v9;
    uint8_t local_28[16];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a1 - 96;
    if (a1->f0x3b9_8 == 0) {
        sub_140d42900(v1);
    }
    v2 = (void *)a1->f0x350_64;
    VCALL(v2, 89)(v2) /* likely */;
    if (*(uint32_u *)&g_1423b8e18 == 0) {
        if (a1->f0x338_64 != 0) {
            sub_140d36e20(v1);
            sub_140d36fd0(v1);
            v3 = (void *)a1->f0x338_64;
            VCALL(v3, 21)(v3, a2) /* likely */;
            sub_140d395f0(v1);
            if ((a1->f0x348_8 & 1) != 0) {
                v4 = (void *)a1->f0x338_64;
                if (v4 != NULL) {
                    if ((uint32_t)VCALL(v4, 19)(v4, 0) /* likely */ != 0) {
                        sub_140c46840(v1, sub_140467610(local_28, (void *)a1 + 1184), 0) /* likely */;
                    }
                }
            }
        }
    }
    v5 = as_f32((uint32_t)a2) + a1->f0x84c_f32;
    v6 = a1->f0x848_f32;
    a1->f0x84c_f32 = v5;
    if (v5 > v6) {
        v7 = *(ptr_u *)&g_14250ade0;
        v8 = (uint32_t)VCALL(v7, 16)(v7) /* likely */;
        if (v8 != ((a1->f0x3b0_32 >> 4) & 1)) {
            shadow_1 = v8 != 0;
            sub_140c46840(v1, sub_140467610(local_28, (void *)a1 + 1344), &shadow_1) /* likely */;
        }
        v9 = a1->f0x3b0_32;
        a1->f0x84c_32 = 0;
        a1->f0x3b0_32 = (((v8 << 4) ^ v9) & 0x10) ^ v9;
    }
    if (*(uint32_u *)&g_14250dd18 != 0 || *(uint32_u *)&g_14250dd1c != 0) {
        sub_140d48420(v1, a2);
    }
    return;
}
