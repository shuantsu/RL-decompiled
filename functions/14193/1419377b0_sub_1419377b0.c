/* sub_1419377b0 @ 0x1419377b0
 * 298 bytes, 16 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a017db
 * calls:
 *   0x1419377db (indirect)
 *   0x14193786e sub_14194cdb0
 *   0x141937881 sub_14194cdb0
 * structure: 10 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a3848 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1419377b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a3848; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x60_64, f0x88_64 */

struct s_1419377b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1419377b0_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419377b0_32) == 12, "");

struct s_1419377b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1419377b0_33 * */
    uint8_t _pad_0x8[1256];
    uint64_t f0x4f0_64; /* pointer */
    uint32_t f0x4f8_32;
    uint32_t f0x4fc_32;
    uint8_t _pad_0x500[160];
    uint64_t f0x5a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419377b0_33) == 1448, "");

// 0x1419377b0 sub_1419377b0 (298 bytes)
// likely: the result (heuristic)
uint64_t sub_1419377b0(struct class_1420a3848 *this)
{
    struct s_1419377b0_32 *v1, *v14;
    uint32_t v2, v4, v9, v10, v11, v15, v16;
    struct s_1419377b0_33 *v3, *v7, *v8, *v12, *v13;
    bool v5;
    uint64_t v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    ((fn_t)this->f0x58_64)(1, 0, 0, this->f0x60_64, 0xfffffffffffffffe) /* likely */;
    local_30 = (uint64_t)&this->f0x88_64;
    v1 = (struct s_1419377b0_32 *)this->f0x88_64;
    do {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 == -1 ? 0 : v2;
    } while (v2 != -1);
    v3 = (struct s_1419377b0_33 *)v1->f0x0_64;
    v1->f0x0_64 = 0;
    v4 = v1->f0x8_32;
    v1->f0x8_32 = 0xffffffff;
    local_20 = (uint64_t)v3;
    v5 = v3 == NULL;
    if (v5) {
        v6 = v4;
    } else {
        v7 = (struct s_1419377b0_33 *)v3->f0x0_64;
        local_28 = (uint64_t)v7;
        v8 = v3;
        for (;;) {
            v9 = v8->f0x4fc_32;
            v8->f0x4fc_32 = v9 + 1;
            if (v9 == -1) {
                if (v8->f0x4f8_32 != 0) {
                    v10 = 0;
                    do {
                        *(uint32_u *)(v8->f0x4f0_64 + (uint64_t)v10 * 144) = 0;
                        v11 = v10 + 1;
                        v10 = v11;
                    } while (v10 < v8->f0x4f8_32);
                }
                v8->f0x4fc_32 = 1;
            }
            sub_14194cdb0((void *)v8 + 1424);
            v8->f0x5a0_64 = 0;
            v6 = sub_14194cdb0((void *)v8 + 1448);
            if (v7 == NULL) break;
            v12 = (struct s_1419377b0_33 *)v7->f0x0_64;
            local_28 = (uint64_t)v12;
            if (v7 != NULL) {
                v8 = v7;
                v7 = v12;
            } else {
                break;
            }
        }
    }
    if (!v5) {
        do {
            v13 = (struct s_1419377b0_33 *)v3->f0x0_64;
            v14 = (struct s_1419377b0_32 *)this->f0x88_64;
            do {
                v15 = v14->f0x8_32;
                v14->f0x8_32 = v15 == -1 ? 0 : v15;
            } while (v15 != -1);
            v3->f0x0_64 = v14->f0x0_64;
            v14->f0x0_64 = (uint64_t)v3;
            v16 = v14->f0x8_32;
            v14->f0x8_32 = 0xffffffff;
            v3 = v13;
        } while (v3 != NULL);
        v6 = v16;
    }
    return v6;
}
