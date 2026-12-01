/* sub_140cfb8d0 @ 0x140cfb8d0
 * 280 bytes, 15 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cfb966 sub_1402e3790
 *   0x140cfb985 sub_14038eaa0
 *   0x140cfb996 sub_1402e3790
 *   0x140cfb9c0 sub_14038f780
 *   0x140cfb9da __security_check_cookie
 * structure: 4 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_140cfb8d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cfb8d0_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfb8d0_0) == 16, "");

struct s_140cfb8d0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[7];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
            uint8_t _pad1_0x1c[4];
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[32];
            uint64_t f0x20_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfb8d0_1) == 40, "");

struct s_140cfb8d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfb8d0_32) == 264, "");

// 0x140cfb8d0 sub_140cfb8d0 (280 bytes)
// likely: that there is no result (heuristic)
void sub_140cfb8d0(struct s_140cfb8d0_0 *a1, struct s_140cfb8d0_1 *a2)
{
    uint32_t v1;
    void *v2, *v3;
    uint8_t local_128[256];
    uint64_t local_28;

    v1 = (a2->f0x18_32 & 0x8f) - 1;
    if (v1 > 6) {
        a1->f0x0_8 = 0;
    } else {
        switch ((int64_t)(int32_t)v1) {
        case 0:
            a1->f0x0_8 = 1;
            break;
        case 1:
            a1->f0x0_8 = 5;
            a1->f0x4_32 = a1->f0x4_32 ^ ((a2->f0x20_8 ^ a1->f0x4_32) & 1);
            break;
        case 2:
            a1->f0x0_8 = 3;
            a1->f0xc_32 = a2->f0x20_32;
            break;
        case 3:
            a1->f0x0_8 = 7;
            a1->f0xc_32 = a2->f0x20_32;
            break;
        case 4:
            a1->f0x0_8 = 2;
            a1->f0x8_32 = v_fconvert64to32x2((uint128_t)a2->f0x20_64);
            break;
        case 5:
            a1->f0x0_8 = 4;
            if ((a2->f0x18_8 & 0x40) == 0) {
                v2 = (void *)a2 + 32;
            } else {
                v2 = (void *)a2->f0x20_64;
            }
            sub_1402e3790((void *)a1 + 16, *(uint64_u *)(sub_14038eaa0(local_128, *(uint64_u *)v2) + 256));
            v3 = (void *)local_28;
            if (v3 != NULL) {
                *(uint16_u *)v3 = 0;
                if (local_28 != (uint64_t)local_128) {
                    sub_14038f780();
                }
            }
            break;
        case 6:
            a1->f0x0_8 = 4;
            sub_1402e3790((void *)a1 + 16, a2->f0x20_64);
            break;
        default:
            __unreachable();
        }
    }
    return;
}
