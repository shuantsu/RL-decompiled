/* sub_1415feb50 @ 0x1415feb50
 * 212 bytes, 13 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415febac sub_141441920
 *   0x1415febc0 memset (import)
 *   0x1415fec12 memcpy (import)
 * tail calls:
 *   sub_1415dc3d0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415feb50(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415feb50_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[68];
            uint32_t f0x44_32;
            uint8_t _pad_0x48[8];
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint64_t f0x58_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415feb50_0) == 96, "");

struct s_1415feb50_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415feb50_2) == 96, "");

// 0x1415feb50 sub_1415feb50 (212 bytes)
// likely: that there is no result (heuristic)
void sub_1415feb50(struct s_1415feb50_0 *a1, uint64_t a2, struct s_1415feb50_2 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v5;
    uint64_t v3, v4, v6, v7;

    v1 = a5;
    v2 = a1->f0x58_32 - a1->f0x44_32;
    v3 = a4;
    if (v1 != 0) {
        if (v1 > v2) {
            sub_1415dc3d0(a1); return;
        }
        v4 = v1;
    } else {
        v4 = v2;
    }
    v5 = v4 + v3;
    v6 = a3->f0x58_64;
    if (v5 >= v6) {
        if (v5 > v6) {
            sub_141441920((void *)a3 + 80, v5);
            memset(a3->f0x50_64 + v6, 0, v5 - v6) /* likely */;
        }
        a3->f0x48_32 = v5;
        if (a3->f0x44_32 > v5) {
            a3->f0x44_32 = v5;
        }
    }
    v7 = a1->f0x44_32;
    if ((uint32_t)(v7 + v4) <= a1->f0x58_64) {
        memcpy(v3 + a3->f0x50_64, v7 + a1->f0x50_64, (uint32_t)v4) /* likely */;
        a1->f0x44_32 = a1->f0x44_32 + (uint32_t)v4;
        return;
    }
    sub_1415dc3d0(a1); return;
}
