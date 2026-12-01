/* class_141cbe2b0::vf87 @ 0x14086d460
 * name: class_141cbe2b0::vf87 (vtable); C name class_141cbe2b0__vf87
 * 292 bytes, 11 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086d47d sub_1406cce80
 *   0x14086d4a3 sub_1403b9c30
 *   0x14086d4b0 sub_1406cce80
 *   0x14086d505 sub_1402d7bd0
 *   0x14086d52b sub_140324c10
 *   0x14086d563 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cb2fb0 u"None"
 * class: class_141cbe2b0 (slot 87, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 87 of 0x141cbe2b0 vtable_141cbe2b0 [code]
 * interface:
 *   signature: i64@rax class_141cbe2b0__vf87(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cbe2b0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x180_64, f0x188_64 */

struct s_14086d460_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14086d460_32 * */
    uint8_t _pad_0x58[296];
    uint64_t f0x180_64; /* pointer */
    uint32_t f0x188_32;
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086d460_16) == 400, "");

struct s_14086d460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14086d460_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086d460_32) == 136, "");

// 0x14086d460 class_141cbe2b0__vf87 (292 bytes)
// likely: the result (heuristic)
struct s_14086d460_16 *class_141cbe2b0__vf87(struct class_141cbe2b0 *this)
{
    uint64_t v1, v3, v7, v8, v11, v12;
    struct s_14086d460_16 *v2;
    struct s_14086d460_32 *v4;
    int32_t v5, v6, v9, v10;

    v1 = sub_1406cce80();
    v2 = (struct s_14086d460_16 *)sub_1403b9c30(this, this, this->f0x40_64, u"None", 0, v1, 0);
    if (v2 != NULL) {
        v3 = sub_1406cce80();
        if (v3 != 0) {
            v4 = (struct s_14086d460_32 *)v2->f0x50_64;
            if (v4 == NULL) {
                v2 = NULL;
            } else {
                while ((uint64_t)v4 != v3) {
                    v4 = (struct s_14086d460_32 *)v4->f0x80_64;
                    if (v4 == NULL) {
                        v2 = NULL;
                        break;
                    }
                }
            }
        }
    }
    v5 = v2->f0x188_32;
    v6 = v2->f0x18c_32;
    v7 = this->f0x180_64;
    v8 = this->f0x188_64;
    v9 = v5 + 1;
    v2->f0x188_32 = v9;
    if (v9 > v6) {
        v10 = (uint32_t)sub_1402d7bd0((uint32_t)v9, (uint32_t)v6, 16);
        v2->f0x18c_32 = v10;
        v11 = v2->f0x180_64;
        if (v11 != 0 || v10 >= 1) {
            v2->f0x180_64 = sub_140324c10(v11, (uint32_t)(v10 << 4), 8) /* likely */;
        }
    }
    v12 = v2->f0x180_64 + ((int64_t)v5 << 4);
    *(uint64_u *)v12 = v7;
    *(uint64_u *)(v12 + 8) = v8;
    this->vt->vf95_DumpTempAllocsToFile(this, v2, 0xffffffff) /* likely */;
    return v2;
}
