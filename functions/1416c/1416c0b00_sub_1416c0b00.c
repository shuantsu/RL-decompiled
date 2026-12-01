/* sub_1416c0b00 @ 0x1416c0b00
 * 336 bytes, 14 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c0b3e strcpy_s (import)
 *   0x1416c0b56 strcat_s (import)
 *   0x1416c0b90 (indirect)
 *   0x1416c0beb (indirect)
 *   0x1416c0c1c (indirect)
 *   0x1416c0c3d sub_14135f720
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14205cd0c ".Add"
 * interface:
 *   signature: void sub_1416c0b00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416c0b00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[1023];
    uint8_t f0x410_8;
    uint8_t _pad_0x411[1023];
    uint64_t f0x810_64;
    uint64_t f0x818_64;
    uint8_t _pad_0x820[8];
    uint64_t f0x828_64;
    uint32_t f0x830_32;
    uint8_t _pad_0x834[52];
    uint64_t f0x868_64; /* struct s_1416c0b00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c0b00_0) == 2160, "");

struct s_1416c0b00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c0b00_32) == 8, "");

struct s_1416c0b00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* struct s_1416c0b00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c0b00_33) == 176, "");

struct s_1416c0b00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c0b00_34) == 32, "");

// 0x1416c0b00 sub_1416c0b00 (336 bytes)
// likely: that there is no result (heuristic)
void sub_1416c0b00(struct s_1416c0b00_0 *a1, void *a2)
{
    struct s_1416c0b00_32 *v1, *v4;
    uint64_t v2;
    uint32_t v3;
    struct s_1416c0b00_33 *v5;
    void *v6, *v8;
    uint16_t v7;
    uint8_t local_38[16];
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;

    if (a1->f0x10_8 == 0) {
        v1 = *(ptr_u *)a2;
    } else {
        if (*(uint64_u *)a2 == 0) {
            return;
        }
        strcpy_s((void *)a1 + 1040, 1024, (void *)a1 + 16) /* likely */;
        strcat_s((void *)a1 + 1040, 1024, ".Add") /* likely */;
        if (a1->f0x818_64 != 0) {
            v2 = 0;
            v3 = 0;
            do {
                v4 = *(ptr_u *)a2;
                VCALL(v4, 1)(v4, v2 * 48 + a1->f0x828_64, a1->f0x810_64 + (v2 << 3)) /* likely */;
                v2 = v3 + 1;
                v3 = v2;
            } while (v2 < a1->f0x818_64);
        }
        v5 = (struct s_1416c0b00_33 *)a1->f0x868_64;
        local_28 = 0;
        local_20 = 0;
        v6 = *(ptr_u *)(v5->f0xa8_64 + 24);
        if (v6 == NULL) {
            v7 = 0;
            v8 = NULL;
        } else {
            VCALL(v6, 15)(v6, (void *)a1 + 1040, local_38, a1->f0x828_64, a1->f0x830_32) /* likely */;
            v7 = local_20;
            v8 = (void *)local_28;
        }
        a1->f0x410_8 = 0;
        if (((uint8_t)(v7 >> 6) & 1) != 0) {
            VCALL(v8, 2)(v8, local_38, local_18) /* likely */;
            local_28 = 0;
        }
        v1 = *(ptr_u *)a2;
        local_20 = 0;
    }
    if (v1 == NULL) {
        return;
    }
    sub_14135f720(v1);
    return;
}
