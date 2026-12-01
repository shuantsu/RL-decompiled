/* sub_141922380 @ 0x141922380
 * 179 bytes, 12 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419223ac sub_141920b70
 *   0x1419223e9 (indirect)
 *   0x141922414 sub_14174e770
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_141922380(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141922380_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141922380_0) == 24, "");

// 0x141922380 sub_141922380 (179 bytes)
// likely: that there is no result (heuristic)
void sub_141922380(struct s_141922380_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v5, v7, v8, v9, v10;
    void *v6;

    v1 = a1->f0x8_32;
    v2 = a1->f0x0_32;
    v3 = v1 - v2;
    if (a2 <= v3) {
        if (a2 < v3) {
            a1->f0x8_64 = a2 + a1->f0x0_64;
        }
    } else {
        sub_141920b70(a1, a1->f0x8_64, v2 - v1 + a2, a3);
    }
    v4 = a1->f0x0_64;
    if (v4 == a1->f0x8_64) {
        if (v4 != 0) {
            v5 = *(uint64_u *)(v4 - 8);
            if (v5 != 0) {
                v6 = *(ptr_u *)&g_1425578d0;
                VCALL(v6, 5)(v6, v5) /* likely */;
            }
        }
        a1->f0x0_64 = 0;
        a1->f0x8_64 = 0;
        a1->f0x10_64 = 0;
    }
    v7 = a1->f0x8_64;
    if (a1->f0x10_64 > v7) {
        v8 = a1->f0x0_64;
        v9 = sub_14174e770(v8, a1->f0x8_32 - (uint32_t)v8, 16);
        a1->f0x0_64 = v9;
        v10 = v9 + (v7 - v8);
        a1->f0x8_64 = v10;
        a1->f0x10_64 = v10;
    }
    return;
}
