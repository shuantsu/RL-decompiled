/* sub_140f01be0 @ 0x140f01be0
 * 246 bytes, 20 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f01bf1 sub_140f01ce0
 *   0x140f01c2c (indirect)
 *   0x140f01c7c (indirect)
 *   0x140f01cac sub_1403963c0
 * structure: 12 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e994b0 u"Unsupported message value type %d"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: i64@rax sub_140f01be0(i32 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f01be0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_140f01be0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f01be0_32) == 144, "");

struct s_140f01be0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f01be0_33 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140f01be0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f01be0_16) == 104, "");

struct s_140f01be0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f01be0_33) == 492, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f01be0 sub_140f01be0 (246 bytes)
// likely: the result (heuristic)
struct s_140f01be0_16 *sub_140f01be0(uint32_t a1)
{
    struct s_140f01be0_32 *v1;
    uint64_t v2;
    struct s_140f01be0_16 *v3;
    uint32_t v4;

    v1 = (struct s_140f01be0_32 *)sub_140f01ce0();
    v2 = a1;
    for (;;) {
        if (v1 == NULL) {
            sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Unsupported message value type %d", v2) /* likely */;
            return NULL;
        }
        v3 = (struct s_140f01be0_16 *)v1->f0x88_64;
        if (v3 == NULL) {
            v1 = (struct s_140f01be0_32 *)VCALL(v1, 82)(v1, v3) /* likely */;
            continue;
        }
        do {
            if ((*(uint32_u *)(v3->f0x50_64 + 488) & 0x8000) == 0) goto continue_140f01c20;
            if (v3 == NULL) {
                sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Unsupported message value type %d", v2) /* likely */;
                return NULL;
            }
            v4 = v2;
            for (;;) {
                if (v4 == 0) break;
                v3 = (struct s_140f01be0_16 *)v3->f0x60_64;
                if (v1 == NULL) goto L_b17;
                for (;;) {
                    while (v3 != NULL) {
                        if ((*(uint32_u *)(v3->f0x50_64 + 488) & 0x8000) != 0) goto L_b17;
                        v3 = (struct s_140f01be0_16 *)v3->f0x60_64;
                    }
                    v1 = (struct s_140f01be0_32 *)VCALL(v1, 82)(v1) /* likely */;
                    if (v1 == NULL) break;
                    v3 = (struct s_140f01be0_16 *)v1->f0x88_64;
                }
            L_b17:
                if (v3 == NULL) {
                    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Unsupported message value type %d", v2) /* likely */;
                    return NULL;
                }
                v4 = v4 - 1;
            }
            return v3;
        continue_140f01c20:
            v3 = (struct s_140f01be0_16 *)v3->f0x60_64;
        } while (v3 != NULL);
        v1 = (struct s_140f01be0_32 *)VCALL(v1, 82)(v1, v3) /* likely */;
    }
}
