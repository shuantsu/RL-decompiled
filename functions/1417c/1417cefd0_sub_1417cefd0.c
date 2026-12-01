/* sub_1417cefd0 @ 0x1417cefd0
 * 279 bytes, 9 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fd333
 * calls:
 *   0x1417cf00a (indirect)
 *   0x1417cf020 (indirect)
 *   0x1417cf02c (indirect)
 *   0x1417cf040 (indirect)
 *   0x1417cf04d (indirect)
 *   0x1417cf060 (indirect)
 *   0x1417cf067 sub_1417c2790
 *   0x1417cf075 (indirect)
 *   0x1417cf094 (indirect)
 *   0x1417cf0a4 (indirect)
 *   0x1417cf0c9 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14207bb7c "Broken"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x14255ab78 g_14255ab78 write 4
 * class: class_14207a490 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1417cefd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417cefd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cefd0_1) == 28, "");

struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x628_64, f0x828_64 */

struct s_1417cefd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cefd0_32) == 40, "");

// 0x1417cefd0 sub_1417cefd0 (279 bytes)
// likely: that there is no result (heuristic)
void sub_1417cefd0(struct class_14207a490 *this, struct s_1417cefd0_1 *a2)
{
    void *v1, *v3, *v4, *v5, *v6, *v7, *v8, *v10, *v11, *v12;
    uint64_t v2, v13;
    struct s_1417cefd0_32 *v9;
    uint64_t local_18;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    local_18 = 0xfffffffffffffffe;
    *(uint32_u *)&g_14255ab78 = 1;
    if (this->f0x828_64 != 0) {
        v1 = (void *)a2->f0x10_64;
        v2 = VCALL(v1, 13)(v1) /* likely */;
        v3 = (void *)this->f0x828_64;
        v4 = *(ptr_u *)v3;
        if ((uint8_t)VTCALL(v4, 0)(v3, v4, v2 - 24) /* likely */ != 0) {
            this->vt->vf70(this) /* likely */;
            v5 = (void *)this->f0x628_64;
            VCALL(v5, 30)(v5, a2->f0x10_64) /* likely */;
            v6 = (void *)a2->f0x10_64;
            v7 = (void *)VCALL(v6, 13)(v6) /* likely */;
            if (v7 != NULL) {
                VCALL(v7, 0)(v7, 1) /* likely */;
            }
            sub_1417c2790((void *)this + 80);
            *(uint32_u *)&g_14255ab78 = 0;
            return;
        }
    }
    v8 = (void *)a2->f0x10_64;
    VCALL(v8, 21)(v8) /* likely */;
    shadow_0 = 1;
    v9 = *(ptr_u *)&g_1425578c8;
    if (v9 != NULL) {
        v10 = (void *)VCALL(&v9->f0x20_64, 6)((void *)v9 + 32) /* likely */;
        v11 = *(ptr_u *)v10;
        v12 = (void *)a2->f0x10_64;
        v13 = VCALL(v12, 13)(v12) /* likely */;
        VTCALL(v11, 10)(v10, &shadow_0, v13, 0, "Broken", 9) /* likely */;
        *(uint32_u *)&g_14255ab78 = 0;
        return;
    }
    __trap("bp");
}
