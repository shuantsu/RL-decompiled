/* class_14207a490::vf30 @ 0x1417c6300
 * name: class_14207a490::vf30 (vtable); C name class_14207a490__vf30
 * 308 bytes, 10 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c633b (indirect)
 *   0x1417c636b (indirect)
 *   0x1417c6379 (indirect)
 *   0x1417c63a5 sub_14174ee30
 *   0x1417c63e7 (indirect)
 *   0x1417c6402 (indirect)
 *   0x1417c641c __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_14207a490 (slot 30, introduced)
 * vtable slots:
 *   slot 30 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: void class_14207a490__vf30(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x5d0_64, f0x5d8_64, f0x5e0_64, f0x608_64 */

struct s_1417c6300_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c6300_32) == 24, "");

// 0x1417c6300 class_14207a490__vf30 (308 bytes)
// likely: that there is no result (heuristic)
void class_14207a490__vf30(struct class_14207a490 *this, uint16_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v6;
    struct s_1417c6300_32 *v5;
    void *v7, *v8;
    uint64_t local_88;
    uint32_t local_78;
    uint16_t local_68;

    local_88 = 0xfffffffffffffffe;
    if ((uint32_t)this->vt->vf171(this) /* likely */ != 0) {
        v1 = 0;
        for (;;) {
            local_78 = 15;
            local_68 = a2;
            this->vt->vf172(this, &local_78, v1) /* likely */;
            v2 = v1 + 1;
            if (v2 != (uint32_t)this->vt->vf171(this) /* likely */) {
                v1 = v2;
            } else {
                break;
            }
        }
    }
    v3 = this->f0x5d8_64;
    if (this->f0x5e0_64 <= v3) {
        sub_14174ee30((void *)this + 1488, (uint32_t)(((int64_t)(v3 - this->f0x5d0_64) >> 2 << 1) + 2));
    }
    *(uint32_u *)this->f0x5d8_64 = (uint32_t)a2 - 1;
    this->f0x5d8_64 = this->f0x5d8_64 + 4;
    v4 = (uint64_t)a2 << 3;
    v5 = *(ptr_u *)(v4 + this->f0x608_64);
    if (v5 != NULL) {
        v6 = v5->f0x0_64;
        if (v6 != 0) {
            v7 = *(ptr_u *)&g_1425578d0;
            VCALL(v7, 5)(v7, v6) /* likely */;
        }
        v5->f0x0_64 = 0;
        v5->f0x8_64 = 0;
        v5->f0x10_64 = 0;
        v8 = *(ptr_u *)&g_1425578d0;
        VCALL(v8, 5)(v8, v5) /* likely */;
        *(uint64_u *)(v4 + this->f0x608_64) = 0;
    }
    return;
}
