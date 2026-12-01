/* class_142013c48::vf20 @ 0x14140d1b0
 * name: class_142013c48::vf20 (vtable); C name class_142013c48__vf20
 * 397 bytes, 24 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140d1e8 sub_14140cc60
 *   0x14140d218 sub_14137f270
 *   0x14140d220 sub_141375930
 *   0x14140d2ec sub_14140ccf0
 *   0x14140d328 sub_14137f270
 * structure: 12 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142013d90 "AddFrameName(%d, '%s') -- frame is out of range (frameCount ..."
 *   0x142013de0 "AddFrameName(%d, '%s') -- frame name already assigned to fra..."
 *   0x142013e30 "_up"
 *   0x142013e34 "_down"
 *   0x142013e3c "_over"
 * class: class_142013c48 (slot 20, introduced)
 * vtable slots:
 *   slot 20 of 0x142013c48 vtable_142013c48 [code]
 * interface:
 *   signature: void class_142013c48__vf20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142013c48; /* likely: a class, its layout is in types.h; fields used here: f0x30_32, f0x34_32, f0x60_8 */

struct s_14140d1b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140d1b0_32) == 12, "");

// 0x14140d1b0 class_142013c48__vf20 (397 bytes)
// likely: that there is no result (heuristic)
void class_142013c48__vf20(struct class_142013c48 *this, void *a2, void *a3)
{
    int32_t v1;
    void *v2;
    struct s_14140d1b0_32 *v3;
    uint32_t v4;
    uint64_t v5, v6, v7, v8;
    uint64_t local_18;
    uint64_t local_10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0x34_32;
    if (v1 < 0 || v1 >= (int32_t)this->f0x30_32) {
        if (a3 != NULL) {
            sub_14137f270(a3 + 24, "AddFrameName(%d, '%s') -- frame is out of range (frameCount = %d; skipping", (uint32_t)v1, (*(uint64_u *)a2 & 0xfffffffffffffffc) + 12, this->f0x30_32) /* likely */;
        }
        return;
    }
    v2 = (void *)this + 40;
    v3 = (struct s_14140d1b0_32 *)sub_14140cc60(v2, a2);
    if (v3 != NULL) {
        v4 = v3->f0x8_32;
        if (a3 != NULL) {
            sub_14137f270(a3 + 24, "AddFrameName(%d, '%s') -- frame name already assigned to frame %d; overriding", this->f0x34_32, (*(uint64_u *)a2 & 0xfffffffffffffffc) + 12, v4) /* likely */;
        }
    }
    if (sub_141375930(a2) != 0) {
        v5 = *(uint64_u *)a2 & 0xfffffffffffffffc;
        if (*(uint8_t *)(v5 + 12) == 95) {
            v6 = 0;
            for (;;) {
                if (*(uint8_t *)(v5 + v6 + 12) != *(uint8_t *)("_up" + v6)) break;
                if (v6 == 3) {
                    this->f0x60_8 = this->f0x60_8 | 1;
                    goto L_14140d2c9;
                }
                v6 = v6 + 1;
            }
            v7 = 0;
            for (;;) {
                if (*(uint8_t *)(v5 + v7 + 12) != *(uint8_t *)("_down" + v7)) break;
                if (v7 == 5) {
                    this->f0x60_8 = this->f0x60_8 | 2;
                    goto L_14140d2c9;
                }
                v7 = v7 + 1;
            }
            v8 = 0;
            for (;;) {
                if (*(uint8_t *)(v5 + v8 + 12) != *(uint8_t *)("_over" + v8)) break;
                if (v8 == 5) {
                    this->f0x60_8 = this->f0x60_8 | 4;
                    break;
                }
                v8 = v8 + 1;
            }
        }
    }
L_14140d2c9:
    shadow_0 = this->f0x34_32;
    local_18 = (uint64_t)a2;
    local_10 = (uint64_t)&shadow_0;
    sub_14140ccf0(v2, v2, &local_18);
    return;
}
