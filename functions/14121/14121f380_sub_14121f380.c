/* sub_14121f380 @ 0x14121f380
 * source (likely, from 2 reporter calls): crypto\asn1\tasn_new.c:301-302
 * contains code of (likely; no name: none is this function's alone): asn1_primitive_new (crypto\asn1\tasn_new.c:302)
 * 418 bytes, 28 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121f38b __chkstk
 *   0x14121f3bc (indirect)
 *   0x14121f433 sub_141243150
 *   0x14121f45b sub_1411f2270
 *   0x14121f4b1 sub_1411e16d0
 *   0x14121f4be sub_1411f1920
 *   0x14121f4d6 sub_1411f1a40
 *   0x14121f4e7 sub_1411f1b40
 * tail calls:
 *   (through a pointer)
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84c38 "crypto\\asn1\\tasn_new.c"
 *   0x141f84c80 "asn1_primitive_new"
 * interface:
 *   signature: i64@rax sub_14121f380(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call or a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14121f380_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_14121f380_32 * */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121f380_1) == 36, "");

struct s_14121f380_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121f380_32) == 40, "");

struct s_14121f380_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[8];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121f380_33) == 24, "");

// 0x14121f380 sub_14121f380 (418 bytes)
// likely: the result (heuristic)
uint64_t sub_14121f380(void *a1, struct s_14121f380_1 *a2, uint32_t a3)
{
    uint64_t v1, v3, v4;
    struct s_14121f380_32 *v2;
    uint32_t v5, v7;
    struct s_14121f380_33 *v6, *v8;

    __chkstk();
    v1 = a3;
    if (a2 == NULL) {
        return 0;
    }
    v2 = (struct s_14121f380_32 *)a2->f0x18_64;
    if (v2 != NULL) {
        if (a3 == 0) {
            v3 = v2->f0x10_64;
            if (v3 != 0) {
                return ((fn_t)v3)(a1, a2, v3, v1) /* likely */;
            }
        } else {
            v4 = v2->f0x20_64;
            if (v4 != 0) {
                ((fn_t)v4)(a1, a2, v4, v1) /* likely */;
                return 1;
            }
        }
    }
    if (a2->f0x0_8 != 5) {
        v5 = a2->f0x4_32;
        if (v5 == -4) {
            v6 = (struct s_14121f380_33 *)sub_1411e16d0(16);
            if (v6 != NULL) {
                v6->f0x8_64 = 0;
                v6->f0x0_32 = 0xffffffff;
                *(ptr_u *)a1 = v6;
                if (*(uint64_u *)a1 != 0) {
                    return 1;
                }
                return 0;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\asn1\\tasn_new.c", 302, "asn1_primitive_new");
            sub_1411f1b40(13, 0xc0100, 0) /* likely */;
            return 0;
        }
        if (v5 == 1) {
            *(uint32_u *)a1 = a2->f0x20_32;
            return 1;
        }
        if (v5 == 5) {
            *(uint64_u *)a1 = 1;
            return 1;
        }
        if (v5 == 6) {
            *(uint64_u *)a1 = sub_1411f2270(0);
            return 1;
        }
        v7 = v5;
    } else {
        v7 = 0xffffffff;
    }
    if (a3 == 0) {
        v8 = (struct s_14121f380_33 *)sub_141243150(v7);
        *(ptr_u *)a1 = v8;
    } else {
        v8 = *(ptr_u *)a1;
        v8->f0x0_64 = 0;
        v8->f0x8_64 = 0;
        v8->f0x10_64 = 0;
        v8->f0x4_32 = v7;
        v8->f0x10_32 = 128;
    }
    if (a2->f0x0_8 == 5 && v8 != NULL) {
        v8->f0x10_32 = v8->f0x10_32 | 0x40;
    }
    if (*(uint64_u *)a1 != 0) {
        return 1;
    }
    return 0;
}
