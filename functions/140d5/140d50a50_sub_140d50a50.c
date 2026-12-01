/* sub_140d50a50 @ 0x140d50a50
 * 128 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d50a88 (indirect)
 *   0x140d50aa7 sub_140396550
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e0f340 u"UnregisterLocalTalker(%d) returned 0x%08X"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i8@rax sub_140d50a50(i64 a0@rcx, i8 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d50a50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d50a50_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[920];
            uint64_t f0x398_64; /* pointer */
            uint8_t _pad_0x3a0[792];
            uint8_t f0x6b8_8;
            uint8_t _pad_0x6b9[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1720];
            uint32_t f0x6b8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d50a50_0) == 1724, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d50a50 sub_140d50a50 (128 bytes)
// likely: the result; parameter a2 (heuristic)
int8_t sub_140d50a50(struct s_140d50a50_0 *a1, uint8_t a2)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3;

    if ((a1->f0x6b8_8 & 1) == 0) {
        v1 = 0;
    } else {
        v2 = (void *)a1->f0x398_64;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = a2;
            v4 = (uint32_t)VCALL(v2, 6)(v2, v3) /* likely */;
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"UnregisterLocalTalker(%d) returned 0x%08X", v3, v4) /* likely */;
            a1->f0x6b8_32 = a1->f0x6b8_32 & 0xfffffffe;
            v1 = v4;
        }
    }
    return v1 == 0;
}
