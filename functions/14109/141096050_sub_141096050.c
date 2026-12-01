/* sub_141096050 @ 0x141096050
 * 433 bytes, 28 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410960bc (indirect)
 *   0x141096109 (indirect)
 *   0x141096110 void AK::MemoryMgr::Free(int, void*)
 *   0x141096154 sub_14108d310
 *   0x141096171 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410961ba sub_14109c580
 * structure: 14 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f22480 g_141f22480 stored
 * class: class_141f224b0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141096050(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23690; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x58_64, f0x60_32 */

struct class_141f224b0; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x70_64, f0x78_64 */

struct s_141096050_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141096050_32 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141096050_32) == 36, "");

struct s_141096050_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141096050_33 * */
    uint8_t _pad_0x10[82];
    uint8_t f0x62_8;
    uint8_t _pad_0x63[45];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141096050_33) == 156, "");

struct s_141096050_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141096050_34) == 40, "");

struct class_141f22480; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x18_64, f0x20_32, f0x24_64, f0x2c_32, f0x30_32 */

struct s_141096050_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141096050_35) == 12, "");

// 0x141096050 sub_141096050 (433 bytes)
// likely: that there is no result (heuristic)
void sub_141096050(struct class_141f224b0 *this, struct class_141f23690 *a2, int32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_141096050_35 *v1;
    void *v2;
    struct s_141096050_32 *v3, *v5, *v6;
    uint16_t v4;
    struct s_141096050_33 *v7;
    uint64_t v8;
    struct s_141096050_34 *v9;
    struct class_141f22480 *v10;

    v1 = (struct s_141096050_35 *)a5;
    v2 = (void *)a2->f0x58_64;
    if ((uint64_t)v2 == (uint64_t)v2 + ((uint64_t)a2->f0x60_32 << 1)) {
        return;
    }
    do {
        v3 = (struct s_141096050_32 *)this->f0x78_64;
        v4 = *(uint16_u *)v2;
        if (v3 != NULL) {
            v5 = NULL;
            for (;;) {
                if ((uint32_t)VCALL(v3, 1)(v3) /* likely */ != 0 || v3->f0x18_64 != a2->f0x50_64 || v3->f0x20_32 != v4) {
                    v5 = v3;
                    v3 = (struct s_141096050_32 *)v3->f0x8_64;
                } else {
                    if ((int32_t)v3->f0x10_32 <= a3) goto continue_b25;
                    v6 = (struct s_141096050_32 *)v3->f0x8_64;
                    if ((uint64_t)v3 != this->f0x78_64) {
                        v5->f0x8_64 = (uint64_t)v6;
                    } else {
                        this->f0x78_64 = (uint64_t)v6;
                    }
                    if ((uint64_t)v3 == this->f0x70_64) {
                        this->f0x70_64 = (uint64_t)v5;
                    }
                    VCALL(v3, 0)(v3, 0) /* likely */;
                    AK__MemoryMgr__Free(0) /* likely */;
                    v3 = v6;
                }
                if (v3 == NULL) break;
            }
        }
        v7 = (struct s_141096050_33 *)this->f0x38_64;
        v8 = a2->f0x50_64;
        while (v7 != NULL) {
            if (v7->f0x90_64 != v8 || v7->f0x98_32 != v4) goto continue_14109615d;
            if ((v7->f0x62_8 & 0xf) <= 1) {
                if ((uint8_t)sub_14108d310(v7) == 0) goto continue_b25;
            }
        continue_14109615d:
            v7 = (struct s_141096050_33 *)v7->f0x8_64;
        }
        v9 = (struct s_141096050_34 *)a2->f0x50_64;
        v10 = (struct class_141f22480 *)AK__MemoryMgr__Malloc(0, 56) /* likely */;
        if (v10 != NULL) {
            v10->f0x10_32 = a3;
            v10->vt = (void *)&g_141f22480;
            v10->f0x18_64 = (uint64_t)v9;
            v10->f0x20_32 = v4;
            v10->f0x24_64 = v1->f0x0_64;
            v10->f0x2c_32 = v1->f0x8_32;
            v10->f0x30_32 = a4;
            v9->f0x24_32 = v9->f0x24_32 + 1;
            sub_14109c580((void *)this + 104, v10);
        }
    continue_b25:
        v2 = v2 + 2;
    } while ((uint64_t)v2 != a2->f0x58_64 + ((uint64_t)a2->f0x60_32 << 1));
    return;
}
