/* sub_140509a50 @ 0x140509a50
 * 260 bytes, 12 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140509a77 (indirect)
 *   0x140509aa1 sub_14058f990
 *   0x140509aad sub_140593970
 *   0x140509ad8 sub_1403c39d0
 *   0x140509b1f (indirect)
 *   0x140509b46 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141bd3ff8 u"EngineResources.DefaultTexture"
 * globals:
 *   0x1424f7a50 g_1424f7a50 read|write 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141bd5a90 slot 2, class_141bd7360 slot 2
 * vtable slots:
 *   slot 2 of 0x141bd5a90 vtable_141bd5a90 [code]
 *   slot 2 of 0x141bd7360 vtable_141bd7360 [code]
 * interface:
 *   signature: void sub_140509a50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140509a50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140509a50_1) == 84, "");

struct s_140509a50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140509a50_0) == 40, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140509a50 sub_140509a50 (260 bytes)
// likely: that there is no result (heuristic)
void sub_140509a50(struct s_140509a50_0 *a1, struct s_140509a50_1 *a2)
{
    void *v1;
    int32_t v2, v3;
    uint64_t v4;

    if ((int32_t)a2->f0x8_32 > 655) {
        if (a2->f0x50_32 != 0) {
            v1 = (void *)a1 + 19;
            v2 = 3;
            do {
                VCALL(a2, 1)(a2, v1, 1) /* likely */;
                v3 = v2 - 1;
                v1 = v1 - 1;
                v2 = v3;
            } while (v2 > -1);
            return;
        }
        VCALL(a2, 1)(a2, (void *)a1 + 16, 4) /* likely */;
    } else {
        VCALL(a2, 7)(a2, (void *)a1 + 32) /* likely */;
        if (a2->f0x18_32 == 0) {
            return;
        }
        if (a1->f0x20_64 == 0) {
            v4 = *(uint64_u *)&g_1424f7a50;
            if (v4 == 0) {
                *(uint64_u *)&g_1424f7a50 = sub_14058f990(u"Engine");
                sub_140593970();
                v4 = *(uint64_u *)&g_1424f7a50;
            }
            a1->f0x20_64 = sub_1403c39d0(v4, 0, u"EngineResources.DefaultTexture", 0, 0, 0, 1) /* likely */;
            return;
        }
    }
    return;
}
