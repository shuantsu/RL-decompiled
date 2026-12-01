/* sub_141658ab0 @ 0x141658ab0
 * 391 bytes, 33 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141658af0 sub_14164fa50
 *   0x141658b31 sub_14160e020
 *   0x141658b4b sub_14160df70
 *   0x141658b57 sub_14160e020
 *   0x141658b6a sub_14160df70
 *   0x141658b7e sub_14160df70
 *   0x141658ba4 sub_14160e020
 *   0x141658bb0 sub_14160e020
 *   0x141658c00 sub_1416472d0
 *   0x141658c0f sub_141642d00
 * structure: 19 ifs, 0 switches, 3 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420516e0 g_1420516e0 read|addr|indexed 1
 * class: class_142051ec8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141658ab0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051ec8; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x58_64, f0x68_64, f0x110_64 */

struct s_141658ab0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141658ab0_32 * */
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[11];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141658ab0_32) == 40, "");

// 0x141658ab0 sub_141658ab0 (391 bytes)
// likely: that there is no result (heuristic)
void sub_141658ab0(struct class_142051ec8 *this, void *a2)
{
    uint64_t v1, v2, v4, v5, v8;
    uint8_t v3;
    uint32_t v6;
    struct s_141658ab0_32 *v7, *v9;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if ((*(uint8_t *)(this->f0x68_64 + 20) & 1) == 0) {
        return;
    }
    do {
        v1 = *(uint64_u *)a2;
        if (v1 >= this->f0x58_64) break;
        sub_14164fa50(this, v1);
        v2 = *(uint64_u *)a2;
        v3 = *(uint8_t *)(v2 + this->f0x50_64);
        *(uint64_u *)a2 = v2 + 1;
        if (v3 >= 12) {
            if (v3 < 27) {
                sub_14160df70(this->f0x50_64, a2);
                goto L_141658bb5;
            }
            if (v3 == 27) {
                sub_14160df70(this->f0x50_64, a2);
                v4 = sub_14160e020(this->f0x50_64, a2);
                if ((int32_t)v4 < 0) goto L_141658bb5;
                v5 = (uint32_t)(v4 + 1);
                for (;;) {
                    sub_14160df70(this->f0x50_64, a2);
                    if (v5 == 1) goto L_141658bb5;
                    v5 = v5 - 1;
                }
            }
            if (v3 == 36) {
                *(uint64_u *)a2 = v2 + 2;
                goto L_141658bb5;
            }
            if (v3 == 239) {
                *(uint64_u *)a2 = v2 + 2;
                sub_14160e020(this->f0x50_64, a2);
                *(uint64_u *)a2 = *(uint64_u *)a2 + 1;
                sub_14160e020(this->f0x50_64, a2);
                goto L_141658bb5;
            }
        }
        v6 = (int32_t)(int8_t)(*(uint8_t *)(g_1420516e0 + ((uint64_t)v3 << 1)) << 4) >> 4;
        if (v6 == 1) {
            sub_14160e020(this->f0x50_64, a2);
        } else if (v6 == 2) {
            sub_14160e020(this->f0x50_64, a2);
            sub_14160e020(this->f0x50_64, a2);
        }
    L_141658bb5:
        v7 = (struct s_141658ab0_32 *)this->f0x110_64;
        v8 = *(uint64_u *)a2;
        v9 = (struct s_141658ab0_32 *)this->f0x68_64;
        if (v7 == NULL) continue;
        for (;;) {
            if (v8 >= v7->f0x20_64) break;
            v7 = (struct s_141658ab0_32 *)v7->f0x0_64;
            if (v7 == NULL) goto continue_b29;
        }
        if (v7 == NULL || v7->f0x20_64 != v8) continue;
        this->f0x68_64 = (uint64_t)v7;
        if ((v7->f0x10_8 & 1) == 0) {
            sub_141642d00(this, v7, v9);
        } else {
            if (v7 == v9) continue;
            if (*(uint8_t *)sub_1416472d0(this, shadow_0, v7, v9) == 0) break;
        }
    continue_b29:;
    } while ((*(uint8_t *)(this->f0x68_64 + 20) & 1) != 0);
    return;
}
