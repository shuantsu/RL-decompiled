/* sub_140e3b160 @ 0x140e3b160
 * 292 bytes, 20 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e3b18e sub_1403ad9a0
 *   0x140e3b19a sub_1403ae6f0
 *   0x140e3b220 sub_140e39ac0
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 * interface:
 *   signature: i32@rax sub_140e3b160(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely), i32 a4@stack+0x28)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140e3b160_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[64];
    uint64_t f0x88_64; /* struct s_140e3b160_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3b160_1) == 144, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e3b160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e3b160_33 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140e3b160_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3b160_32) == 104, "");

struct s_140e3b160_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3b160_33) == 492, "");

// 0x140e3b160 sub_140e3b160 (292 bytes)
// likely: the result; parameter a3, a4 (heuristic)
int32_t sub_140e3b160(uint64_t a1, struct s_140e3b160_1 *a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v4;
    uint64_t v2;
    struct s_140e3b160_32 *v3;

    v1 = a5;
    v2 = *(uint64_u *)&g_142471e78;
    if (v2 == 0) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v2 = *(uint64_u *)&g_142471e78;
    }
    if (a2->f0x40_64 == v2) {
        return 0;
    }
    v3 = (struct s_140e3b160_32 *)a2->f0x88_64;
    if (v3 == NULL) {
        a2 = NULL;
    } else {
        while ((*(uint32_u *)(v3->f0x50_64 + 488) & 0x8000) == 0) {
            v3 = (struct s_140e3b160_32 *)v3->f0x60_64;
            if (v3 == NULL) {
                a2 = NULL;
                break;
            }
        }
    }
    if (v3 == NULL) {
        return 0;
    }
    v4 = 0;
    do {
        v4 = v4 + (uint32_t)sub_140e39ac0(a1, v3, a3, a4, v1) /* likely */;
        v3 = (struct s_140e3b160_32 *)v3->f0x60_64;
        if (a2 == NULL) continue;
        if (v3 == NULL) {
            a2 = NULL;
        } else {
            while ((*(uint32_u *)(v3->f0x50_64 + 488) & 0x8000) == 0) {
                v3 = (struct s_140e3b160_32 *)v3->f0x60_64;
                if (v3 == NULL) {
                    a2 = NULL;
                    break;
                }
            }
        }
    } while (v3 != NULL);
    return v4;
}
