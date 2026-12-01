/* sub_1413b5370 @ 0x1413b5370
 * 113 bytes, 8 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b53c2 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413b5370(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d32a0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1413b5370_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64; /* pointer */
            uint8_t _pad_0x28[1];
            uint8_t f0x29_8;
            uint8_t _pad_0x2a[34];
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint8_t f0x58_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[76];
            uint64_t f0x4c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b5370_0) == 89, "");

// 0x1413b5370 sub_1413b5370 (113 bytes)
// likely: that there is no result (heuristic)
void sub_1413b5370(struct s_1413b5370_0 *a1, int32_t a2)
{
    int32_t v1, v3;
    uint32_t v2;
    void *v4;

    a1->f0x29_8 = 0;
    v1 = a1->f0x54_32;
    v2 = a1->f0x50_32;
    v3 = v1 - v2;
    if (a2 >= v3 && a2 < v1) {
        a1->f0x4c_32 = v2 - v1 + a2;
        return;
    }
    if (a1->f0x58_8 != 0 || a1->f0x4c_32 + v3 != (uint32_t)a2) {
        v4 = (void *)a1->f0x20_64;
        if ((int32_t)VCALL(v4, 14)(v4, (uint32_t)a2, 0) /* likely */ >= 0) {
            a1->f0x58_8 = 0;
            a1->f0x4c_64 = 0;
            a1->f0x54_32 = a2;
        }
    }
    return;
}
