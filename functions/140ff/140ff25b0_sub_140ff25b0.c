/* sub_140ff25b0 @ 0x140ff25b0
 * 210 bytes, 19 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff25e4 (indirect)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140ff25b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff25b0_3 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t f0x2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff25b0_3) == 3, "");

struct class_141f1f330; /* likely: a class, its layout is in types.h; fields used here: f0x8_8, f0xa_16 */

struct s_140ff25b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* struct class_3493 * */
    uint8_t _pad_0x100[45];
    uint8_t f0x12d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff25b0_0) == 302, "");

struct class_141f1f390; /* likely: a class, its layout is in types.h */

// 0x140ff25b0 sub_140ff25b0 (210 bytes)
// likely: the result (heuristic)
int32_t sub_140ff25b0(struct s_140ff25b0_0 *a1, struct class_141f1f330 *a2, void *a3, struct s_140ff25b0_3 *a4)
{
    uint16_t v1, v3, v8;
    uint8_t v2, v7;
    struct class_141f1f390 *v4;
    uint64_t v5;
    int16_t v6;

    *(uint8_t *)a3 = 1;
    if (a2->f0x8_8 == 0) {
        v1 = a2->f0xa_16;
        if (v1 != 0) {
            a2->f0xa_16 = v1 - 1;
            return (uint32_t)a2->f0xa_16;
        }
        a2->f0xa_16 = 1;
        a2->f0x8_8 = 1;
        if (a4 == NULL) {
            return (uint32_t)a2->f0xa_16;
        }
        v2 = a4->f0x2_8;
        if ((v2 & 1) != 0) {
            if ((v2 & 2) != 0) {
                return (uint32_t)a2->f0xa_16;
            }
            v3 = a4->f0x0_16;
            a4->f0x0_16 = v3 - 1;
            if (v3 != 1) {
                return (uint32_t)a2->f0xa_16;
            }
        }
    } else {
        v4 = (struct class_141f1f390 *)a1->f0xf8_64;
        v5 = v4->vt->vf3__purecall(v4) /* likely */;
        v6 = a2->f0xa_16;
        if ((uint32_t)((int32_t)v6 + 1) != (uint32_t)v5) {
            a2->f0xa_16 = v6 + 1;
            return (uint32_t)a2->f0xa_16;
        }
        if ((a1->f0x12d_8 & 0x20) != 0) {
            a2->f0x8_8 = 0;
            a2->f0xa_16 = v6 - 1;
            return (uint32_t)a2->f0xa_16;
        }
        a2->f0xa_16 = 0;
        if (a4 == NULL) {
            return (uint32_t)a2->f0xa_16;
        }
        v7 = a4->f0x2_8;
        if ((v7 & 1) != 0) {
            if ((v7 & 2) != 0) {
                return (uint32_t)a2->f0xa_16;
            }
            v8 = a4->f0x0_16;
            a4->f0x0_16 = v8 - 1;
            if (v8 != 1) {
                return (uint32_t)a2->f0xa_16;
            }
        }
    }
    *(uint8_t *)a3 = 0;
    return 0;
}
