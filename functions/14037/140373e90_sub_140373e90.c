/* sub_140373e90 @ 0x140373e90
 * 244 bytes, 20 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140373ee1 (indirect)
 *   0x140373f4a sub_1403963c0
 * structure: 7 ifs, 1 switches, 0 loops, 8 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b62a40 u"Unhandled property type in FFrame::ReadVariableSize(): %u"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: i16@rax sub_140373e90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140373e90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_140373e90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140373e90_0) == 48, "");

struct s_140373e90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140373e90_33 * */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140373e90_32) == 9, "");

struct s_140373e90_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140373e90_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140373e90_33) == 88, "");

struct s_140373e90_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[488];
            uint8_t f0x1e8_8;
            uint8_t _pad_0x1e9[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[488];
            uint32_t f0x1e8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140373e90_34) == 492, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140373e90 sub_140373e90 (244 bytes)
// likely: the result (heuristic)
int16_t sub_140373e90(struct s_140373e90_0 *a1, void *a2)
{
    struct s_140373e90_32 *v1;
    struct s_140373e90_33 *v2;
    uint8_t v3;
    bool v4;
    uint16_t v5;
    uint32_t v6;

    v1 = (struct s_140373e90_32 *)a1->f0x28_64;
    v2 = (struct s_140373e90_33 *)v1->f0x0_64;
    a1->f0x28_64 = (uint64_t)&v1->f0x8_8;
    v3 = v1->f0x8_8;
    a1->f0x28_64 = (uint64_t)v1 + 9;
    v4 = v2 == NULL;
    if (v4) {
        if (v3 <= 17) {
            switch ((uint64_t)v3) {
            case 0:
                v5 = 0;
                goto L_b14;
            case 1:
                v5 = 1;
                goto L_b14;
            case 2: case 3: case 4:
                v5 = 4;
                goto L_b14;
            case 5: case 8: case 9: case 10: case 13: case 14: case 16:
                break;
            case 6:
                v5 = 8;
                goto L_b14;
            case 7:
                v5 = 32;
                goto L_b14;
            case 11: case 12:
                v5 = 12;
                goto L_b14;
            case 15:
                v5 = 8;
                goto L_b14;
            case 17:
                v5 = 8;
                goto L_b14;
            default:
                __unreachable();
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Unhandled property type in FFrame::ReadVariableSize(): %u", v3) /* likely */;
        v5 = 0;
    } else {
        v6 = *(uint32_u *)(v2->f0x50_64 + 488);
        if ((v6 >> 15) & 1) {
            v5 = (uint16_t)VCALL(v2, 108)(v2, v3, v1) /* likely */;
        } else if (((uint8_t)v6 & 4) == 0) {
            if ((v6 >> 19) & 1) {
                v5 = 8;
            } else {
                v5 = 0;
            }
        } else {
            v5 = 1;
        }
    }
L_b14:
    if (a2 == NULL) {
        return v5;
    }
    if (v4 || (*(uint8_t *)(v2->f0x50_64 + 488) & 1) == 0) {
        v2 = NULL;
    }
    *(ptr_u *)a2 = v2;
    return v5;
}
