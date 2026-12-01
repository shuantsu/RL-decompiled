/* class_14207a490::vf142 @ 0x1417ca480
 * name: class_14207a490::vf142 (vtable); C name class_14207a490__vf142
 * 409 bytes, 21 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fcec2
 * calls:
 *   0x1417ca4dc TlsGetValue (import)
 *   0x1417ca4ea sub_14180d7e0
 *   0x1417ca4f4 sub_1417dbf90
 *   0x1417ca509 sub_1417c06e0
 *   0x1417ca532 sub_1417c0080
 *   0x1417ca55a sub_1417c0080
 *   0x1417ca568 (indirect)
 *   0x1417ca588 (indirect)
 *   0x1417ca596 (indirect)
 *   0x1417ca5b7 TlsGetValue (import)
 *   0x1417ca5c5 sub_14180d7e0
 *   0x1417ca5cf sub_1417d9950
 *   0x1417ca5e4 sub_1417c07d0
 *   0x1417ca5f8 __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14255ab90 g_14255ab90 read 8
 * class: class_14207a490 (slot 142, introduced)
 * vtable slots:
 *   slot 142 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: i8@rax class_14207a490__vf142(i64 a0@rcx, i8 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14207a490::vf143 at 0x1417ca6ed, through class_14207a490::vf142
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x9c0_64, f0xa40_32 */

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1417d9950_0; /* likely: accessed elsewhere (types.h) */

// 0x1417ca480 class_14207a490__vf142 (409 bytes)
// likely: the result (heuristic)
int8_t class_14207a490__vf142(struct class_14207a490 *this, uint8_t a2, uint8_t a3)
{
    struct s_1417dbf90_0 *v1;
    uint8_t v2, v3, v8;
    uint64_t v4, v5;
    uint32_t v6, v7;
    struct s_1417d9950_0 *v9;
    uint64_t local_a8;
    uint32_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_88;

    local_a8 = 0xfffffffffffffffe;
    local_a0 = 0;
    local_98 = (uint64_t)&this->f0x9c0_64;
    local_90 = 0;
    v1 = (struct s_1417dbf90_0 *)TlsGetValue(this->f0xa40_32) /* likely */;
    if (v1 == NULL) {
        v1 = (struct s_1417dbf90_0 *)sub_14180d7e0((void *)this + 2496, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v1, 0);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)this->f0x9c0_64, 0);
    if ((a2 & 2) == 0) {
        v2 = 0;
        v3 = 1;
    } else {
        if (a3 == 0) {
            v4 = 0;
        } else {
            v4 = 0xffffffff;
        }
        v3 = (uint8_t)sub_1417c0080((void *)this + 1600, v4) /* likely */ & 1;
        v2 = 1;
    }
    if ((a2 & 1) != 0) {
        if (a3 == 0) {
            v5 = 0;
        } else {
            v5 = 0xffffffff;
        }
        v3 = v3 & (uint8_t)sub_1417c0080((void *)this + 1584, v5) /* likely */;
        v2 = 1;
    }
    if ((uint32_t)this->vt->vf171(this) /* likely */ != 0) {
        v6 = 0;
        for (;;) {
            local_88 = 52;
            this->vt->vf172(this, &local_88, v6) /* likely */;
            v7 = v6 + 1;
            if (v7 != (uint32_t)this->vt->vf171(this) /* likely */) {
                v6 = v7;
            } else {
                break;
            }
        }
    }
    if (v2 == 0 || v3 == 0) {
        v8 = 0;
    } else {
        v8 = 1;
    }
    v9 = (struct s_1417d9950_0 *)TlsGetValue(this->f0xa40_32) /* likely */;
    if (v9 == NULL) {
        v9 = (struct s_1417d9950_0 *)sub_14180d7e0((void *)this + 2496, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417d9950(v9, 0);
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)this->f0x9c0_64, 0);
    return v8;
}
