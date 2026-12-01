/* class_142090108::vf2 @ 0x1418536d0
 * name: class_142090108::vf2 (vtable); C name class_142090108__vf2
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpMaterial.cpp
 * 436 bytes, 19 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ff7ac
 * calls:
 *   0x141853713 sub_141773460
 *   0x14185372c sub_1417d8620
 *   0x141853763 (indirect)
 *   0x14185377a (indirect)
 *   0x141853783 (indirect)
 *   0x14185378f sub_141854890
 *   0x1418537a6 sub_141815480
 *   0x1418537b2 (indirect)
 *   0x1418537cd (indirect)
 *   0x1418537e7 sub_1417d63b0
 *   0x1418537f6 (indirect)
 *   0x141853805 (indirect)
 *   0x141853848 sub_141748260
 *   0x141853856 sub_1417734d0
 *   0x141853867 __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x1420901c8 "NpMaterial::loadFromDesc"
 *   0x1420901e8 "..\\..\\Physics\\src\\NpMaterial.cpp"
 *   0x142090210 "NpMaterial::loadFromDesc: desc::checkValid() returned %d!"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142090108 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x142090108 vtable_142090108 [code]
 * interface:
 *   signature: void class_142090108__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417d63b0_2; /* likely: accessed elsewhere (types.h) */

struct class_142090108; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64, f0x30_16, f0x38_64 */

struct s_1418536d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418536d0_32) == 40, "");

struct class_14207a490; /* likely: a class, its layout is in types.h */

struct s_1417d63b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1418536d0 class_142090108__vf2 (436 bytes)
// likely: that there is no result (heuristic)
void class_142090108__vf2(struct class_142090108 *this, struct s_1417d63b0_2 *a2)
{
    uint64_t v1, v2, v3;
    void *v4, *v6, *v8, *v11;
    uint32_t v5, v10, v12, v14;
    struct s_1418536d0_32 *v7;
    struct class_14207a490 *v9, *v15;
    struct s_1417d63b0_0 *v13;
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[80];

    local_80 = 0xfffffffffffffffe;
    local_88 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        *(ptr_u *)local_90 = "NpMaterial::loadFromDesc";
        v1 = (uint64_t)"PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!";
        v2 = 2;
        v3 = 49;
        v4 = NULL;
    } else {
        v4 = (void *)this->f0x18_64;
        local_88 = (uint64_t)v4;
        v5 = (uint32_t)sub_1417d8620(a2);
        if (v5 == 0) {
            v6 = (void *)this->f0x28_64;
            VCALL(v6, 1)(v6, a2) /* likely */;
            v7 = *(ptr_u *)&g_1425578c8;
            if (v7 == NULL) {
                __trap("bp");
            }
            v8 = (void *)VCALL(&v7->f0x20_64, 6)((void *)v7 + 32) /* likely */;
            if ((uint8_t)VCALL(v8, 3)(v8) /* likely */ != 0) {
                sub_141854890(this, 0);
            }
            sub_141815480(this->f0x38_64 + 168, this->f0x30_16, a2) /* likely */;
            v9 = (struct class_14207a490 *)this->f0x38_64;
            if ((uint32_t)v9->vt->vf171(v9) /* likely */ == 0) goto L_b16;
            v10 = 0;
            for (;;) {
                v11 = *(ptr_u *)this->f0x38_64;
                v12 = (uint16_t)this->vt->vf1(this) /* likely */;
                v13 = (struct s_1417d63b0_0 *)sub_1417d63b0(local_78, 165, a2, this, v12);
                ((fn_t)*(uint64_u *)(v11 + 1376))(this->f0x38_64, v13, v10) /* likely */;
                v14 = v10 + 1;
                v15 = (struct class_14207a490 *)this->f0x38_64;
                if (v14 != (uint32_t)v15->vt->vf171(v15) /* likely */) {
                    v10 = v14;
                } else {
                    break;
                }
            }
            goto L_b16;
        }
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        *(uint32_u *)local_90 = v5;
        v1 = (uint64_t)"NpMaterial::loadFromDesc: desc::checkValid() returned %d!";
        v2 = 1;
        v3 = 50;
    }
    sub_141748260(v2, "..\\..\\Physics\\src\\NpMaterial.cpp", v3, 0, v1);
L_b16:
    if (v4 != NULL) {
        sub_1417734d0(v4);
    }
    return;
}
