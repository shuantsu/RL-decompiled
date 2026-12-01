/* sub_140ff0a80 @ 0x140ff0a80
 * 218 bytes, 14 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff0abc sub_140ff01d0
 *   0x140ff0ad7 sub_140ff0850
 *   0x140ff0ae7 sub_140ff01d0
 *   0x140ff0af7 sub_140fef730
 *   0x140ff0b07 sub_141000a70
 *   0x140ff0b1b sub_140ff2820
 *   0x140ff0b31 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140ff0a80(i64 a0@rcx, i16 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff0a80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* struct class_3491 * */
    uint8_t _pad_0x118[21];
    uint8_t f0x12d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff0a80_0) == 302, "");

struct s_140fef730_0; /* likely: accessed elsewhere (types.h) */

struct class_141f1f330; /* likely: a class, its layout is in types.h */

struct s_140ff0a80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff0a80_32) == 16, "");

struct s_141000a70_0; /* likely: accessed elsewhere (types.h) */

struct s_140ff0a80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_3491 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff0a80_33) == 16, "");

// 0x140ff0a80 sub_140ff0a80 (218 bytes)
// likely: the result (heuristic)
void *sub_140ff0a80(struct s_140ff0a80_0 *a1, uint16_t a2, struct s_140fef730_0 *a3)
{
    void *v1;
    struct s_140ff0a80_32 *v2;
    struct class_141f1f330 *v3;
    struct s_141000a70_0 *v4;
    struct s_140ff0a80_33 *v5;

    if ((int8_t)a1->f0x12d_8 > -1) {
        v1 = (void *)a1 + 256;
        v2 = (struct s_140ff0a80_32 *)sub_140ff0850(v1, a3);
        if (v2 == NULL) {
            v3 = (struct class_141f1f330 *)sub_140ff01d0(a1, a2);
            if (v3 == NULL) {
                return NULL;
            }
            v4 = (struct s_141000a70_0 *)sub_140fef730(a3);
            if (v4 != NULL) {
                if ((uint32_t)sub_141000a70(v4, a1) == 1) {
                    v5 = (struct s_140ff0a80_33 *)sub_140ff2820(v1, a3);
                    if (v5 != NULL) {
                        v5->f0x8_64 = (uint64_t)v3;
                        return (void *)v3;
                    }
                }
            }
            v3->vt->vf1__purecall(v3) /* likely */;
            return NULL;
        }
        v3 = (struct class_141f1f330 *)v2->f0x8_64;
    } else {
        v3 = (struct class_141f1f330 *)a1->f0x110_64;
        if (v3 == NULL) {
            v3 = (struct class_141f1f330 *)sub_140ff01d0(a1, a2);
            a1->f0x110_64 = (uint64_t)v3;
        }
    }
    return (void *)v3;
}
