/* class_14207a490::vf15 @ 0x1417c5470
 * name: class_14207a490::vf15 (vtable); C name class_14207a490__vf15
 * 363 bytes, 17 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fccc7
 * calls:
 *   0x1417c54ab (indirect)
 *   0x1417c54e7 (indirect)
 *   0x1417c54fd (indirect)
 *   0x1417c550b (indirect)
 *   0x1417c5532 (indirect)
 *   0x1417c553b (indirect)
 *   0x1417c5547 sub_1418180c0
 *   0x1417c555c (indirect)
 *   0x1417c5565 sub_1417cfac0
 *   0x1417c55b6 (indirect)
 *   0x1417c55c3 __security_check_cookie
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14207a490 (slot 15, introduced)
 * vtable slots:
 *   slot 15 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: void class_14207a490__vf15(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417c5470_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c5470_1) == 8, "");

struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x560_64, f0x568_64 */

struct s_1417c5470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c5470_32) == 40, "");

struct s_1417c5470_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6576];
    uint32_t f0x19b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c5470_33) == 6580, "");

// 0x1417c5470 class_14207a490__vf15 (363 bytes)
// likely: that there is no result (heuristic)
void class_14207a490__vf15(struct class_14207a490 *this, struct s_1417c5470_1 *a2)
{
    uint32_t v1, v2, v11;
    struct s_1417c5470_32 *v3;
    void *v4, *v6, *v7, *v10;
    uint64_t v5, v9;
    int64_t v8;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_78;
    uint64_t local_68;
    uint64_t local_60;

    local_98 = 0xfffffffffffffffe;
    if ((uint32_t)this->vt->vf171(this) /* likely */ != 0) {
        v1 = 0;
        for (;;) {
            local_78 = 9;
            local_90 = (uint64_t)&local_68;
            local_88 = (uint64_t)&local_68;
            local_68 = (uint64_t)a2;
            local_60 = VCALL(a2, 8)(a2) /* likely */;
            this->vt->vf172(this, &local_78, v1) /* likely */;
            v2 = v1 + 1;
            if (v2 != (uint32_t)this->vt->vf171(this) /* likely */) {
                v1 = v2;
            } else {
                break;
            }
        }
    }
    if (a2 == NULL) {
        return;
    }
    v3 = *(ptr_u *)&g_1425578c8;
    if (v3 == NULL) {
        __trap("bp");
    }
    v4 = (void *)VCALL(&v3->f0x20_64, 6)((void *)v3 + 32) /* likely */;
    if ((uint8_t)VCALL(v4, 3)(v4) /* likely */ != 0) {
        sub_1418180c0(a2, 0);
    }
    v5 = this->f0x70_64 + 6576;
    *(uint32_u *)v5 = *(uint32_u *)v5 - 1;
    sub_1417cfac0(this, VCALL(a2, 7)(a2) /* likely */);
    v6 = (void *)this->f0x568_64;
    v7 = (void *)this->f0x560_64;
    v8 = (uint64_t)v6 - (uint64_t)v7;
    if ((uint32_t)((uint64_t)v8 >> 3) == 0) {
        VCALL(a2, 0)(a2, 1, v7, v6) /* likely */;
        return;
    }
    v9 = 0;
    for (;;) {
        v10 = v7 + (v9 << 3);
        if (*(uint64_u *)v10 == (uint64_t)a2) break;
        v11 = (uint32_t)v9 + 1;
        if (v11 >= (uint32_t)((uint64_t)v8 >> 3)) {
            VCALL(a2, 0)(a2, 1, v7, v6) /* likely */;
            return;
        }
        v9 = v11;
    }
    if ((uint32_t)v9 != (uint32_t)((v8 >> 3) - 1)) {
        *(uint64_u *)v10 = *(uint64_u *)(v6 - 8);
    }
    this->f0x568_64 = this->f0x568_64 - 8;
    VCALL(a2, 0)(a2, 1, v7, v6) /* likely */;
    return;
}
