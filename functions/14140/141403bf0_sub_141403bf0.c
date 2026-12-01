/* sub_141403bf0 @ 0x141403bf0
 * 496 bytes, 31 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141403c26 (indirect)
 *   0x141403c38 sub_1413b4d60
 *   0x141403c53 sub_1413b3ef0
 *   0x141403c82 sub_1413b3ef0
 *   0x141403d05 sub_1413b3c80
 *   0x141403d28 sub_14137f310
 *   0x141403d49 sub_14137f310
 *   0x141403d9e sub_14137f310
 *   0x141403db6 sub_14137f310
 * tail calls:
 *   sub_141402df0
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141403bf0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141403bf0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[14];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[12];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141403bf0_1) == 104, "");

struct s_141403bf0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            uint8_t f0x1c_8;
            uint8_t _pad_0x1d[27];
            uint64_t f0x38_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint32_t f0x1c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141403bf0_0) == 64, "");

// 0x141403bf0 sub_141403bf0 (496 bytes)
// likely: that there is no result (heuristic)
void sub_141403bf0(struct s_141403bf0_0 *a1, struct s_141403bf0_1 *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;
    int32_t v3, v8;
    uint32_t v4, v5;
    uint8_t v6;
    bool v7;
    uint32_t local_18;

    v1 = a1->f0x38_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14251f348;
        VCALL(v2, 12)(v2, v1) /* likely */;
        a1->f0x38_64 = 0;
    }
    a1->f0x38_64 = sub_1413b4d60(a2, a2->f0x38_64);
    v3 = a2->f0x50_32 - a2->f0x4c_32;
    a2->f0x29_8 = 0;
    if (v3 <= 0) {
        sub_1413b3ef0(a2);
    }
    v4 = a2->f0x4c_32;
    v5 = v4 + 1;
    v6 = *(uint8_t *)(v4 + a2->f0x60_64);
    a2->f0x4c_32 = v5;
    v7 = a3 != 62;
    if (!v7) {
        v8 = a2->f0x50_32 - v5;
        a2->f0x29_8 = 0;
        if (v8 <= 0) {
            sub_1413b3ef0(a2);
        }
        a2->f0x4c_32 = a2->f0x4c_32 + 1;
    }
    if ((v6 & 0x10) == 0) {
        if ((v6 & 8) == 0) {
            a1->f0x1c_32 = a1->f0x1c_32 & 0xfffffcff;
        } else {
            a1->f0x1c_32 = a1->f0x1c_32 & 0xfffffdff;
            a1->f0x1c_32 = a1->f0x1c_32 | 0x100;
        }
    } else {
        a1->f0x1c_32 = a1->f0x1c_32 & 0xfffffeff;
        a1->f0x1c_32 = a1->f0x1c_32 | 0x200;
    }
    if ((v6 & 4) == 0) {
        a1->f0x1c_32 = a1->f0x1c_32 & 0xfffffffe;
    } else {
        a1->f0x1c_32 = a1->f0x1c_32 | 1;
    }
    if ((v6 & 2) == 0) {
        a1->f0x1c_32 = a1->f0x1c_32 & 0xfffffffd;
    } else {
        a1->f0x1c_32 = a1->f0x1c_32 | 2;
    }
    if ((v6 & 1) == 0) {
        a1->f0x1c_32 = a1->f0x1c_32 & 0xffffbfff;
    } else {
        a1->f0x1c_32 = a1->f0x1c_32 | 0x4000;
    }
    if ((uint8_t)sub_1413b3c80(a2) != 0) {
        sub_14137f310();
        sub_14137f310();
        local_18 = (a1->f0x1c_32 >> 1) & 1;
        sub_14137f310();
        if (!v7) {
            sub_14137f310();
        }
    }
    sub_141402df0(a1, a2); return;
}
