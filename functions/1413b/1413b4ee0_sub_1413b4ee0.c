/* sub_1413b4ee0 @ 0x1413b4ee0
 * 197 bytes, 11 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b4f0c (indirect)
 *   0x1413b4f3c memmove (import)
 *   0x1413b4f6f (indirect)
 *   0x1413b4f88 memset (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413b4ee0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d32a0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1413b4ee0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64; /* pointer */
            uint8_t _pad_0x28[36];
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint8_t f0x58_8;
            uint8_t _pad_0x59[7];
            uint64_t f0x60_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[76];
            uint64_t f0x4c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b4ee0_0) == 104, "");

// 0x1413b4ee0 sub_1413b4ee0 (197 bytes)
// likely: the result (heuristic)
int32_t sub_1413b4ee0(struct s_1413b4ee0_0 *a1, void *a2, uint32_t a3)
{
    void *v1, *v8;
    uint32_t v2, v3, v4, v5, v6, v7;
    int32_t v9;

    if (a1->f0x50_32 == 0) {
        v1 = (void *)a1->f0x20_64;
        a1->f0x54_32 = (uint32_t)VCALL(v1, 4)(v1) /* likely */;
        a1->f0x58_8 = 0;
    }
    v2 = a1->f0x4c_32;
    v3 = a1->f0x50_32;
    if (v2 >= v3) {
        v4 = a3;
        v5 = 0;
    } else {
        v6 = v3 - v2;
        v7 = a3 < v6 ? a3 : v6;
        memmove(a2, v2 + a1->f0x60_64, v7) /* likely */;
        a1->f0x4c_32 = a1->f0x4c_32 + v7;
        v4 = a3 - v7;
        a2 = a2 + v7;
        v5 = v7;
    }
    if (a1->f0x4c_32 >= a1->f0x50_32) {
        a1->f0x4c_64 = 0;
    }
    if (v4 != 0) {
        v8 = (void *)a1->f0x20_64;
        v9 = (uint32_t)VCALL(v8, 10)(v8, a2, v4) /* likely */;
        a1->f0x54_32 = a1->f0x54_32 + v9;
        v5 = v5 + v9;
        if (v9 < (int32_t)v4) {
            memset(a2 + v9, 0, v4 - v9) /* likely */;
        }
    }
    return v5;
}
